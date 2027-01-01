#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define TMPRO_TMP_ASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21492820)
#define TMPRO_TMP_ASSET_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x214927D0)

namespace TMPro {
namespace offsets {
struct TMP_Asset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46443u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceID = 0x18u;
    static constexpr ::std::size_t kField_hashCode = 0x1Cu;
    static constexpr ::std::size_t kField_material = 0x20u;
    static constexpr ::std::size_t kField_materialHashCode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21492820u;
    static constexpr ::std::uintptr_t kRva_get_instanceID = 0x214927D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Asset_TypeDefinitionIndex = 46443u;
#pragma pack(push, 1)
class TMP_Asset : public ::UnityEngine::ScriptableObject {
public:
    ::System::Int32 m_InstanceID; // 0x18
    ::System::Int32 hashCode; // 0x1C
    ::UnityEngine::Material* material; // 0x20
    ::System::Int32 materialHashCode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21492820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_ASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_ASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instanceID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_instanceID { static constexpr ::std::uintptr_t rva = 0x214927D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instanceID"; using Fn = Fn_get_instanceID; };
    ::System::Int32 get_instanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_ASSET_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_ASSET_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Asset) == 0x30, "TMP_Asset size mismatch");
static_assert(offsetof(TMP_Asset, m_InstanceID) == 0x18, "TMP_Asset.m_InstanceID offset mismatch");
static_assert(offsetof(TMP_Asset, hashCode) == 0x1C, "TMP_Asset.hashCode offset mismatch");
static_assert(offsetof(TMP_Asset, material) == 0x20, "TMP_Asset.material offset mismatch");
static_assert(offsetof(TMP_Asset, materialHashCode) == 0x28, "TMP_Asset.materialHashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
