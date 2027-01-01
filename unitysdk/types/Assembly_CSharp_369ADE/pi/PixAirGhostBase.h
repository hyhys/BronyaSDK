#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF575F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEF63610)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_GETATTRIBUTEASINT_OFFSET UNITYSDK_OFFSET(0xEF63620)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGhostBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83882u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF575F0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xEF63610u;
    static constexpr ::std::uintptr_t kRva_GetAttributeAsInt = 0xEF63620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGhostBase_TypeDefinitionIndex = 83882u;
#pragma pack(push, 1)
class PixAirGhostBase : public ::Sofa::Core::ObservableObject {
public:
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF575F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xEF63610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttributeAsInt = ::System::Int32 (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*);
    struct Hook_GetAttributeAsInt { static constexpr ::std::uintptr_t rva = 0xEF63620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeAsInt"; using Fn = Fn_GetAttributeAsInt; };
    ::System::Int32 GetAttributeAsInt(::BCLKDMAHONE* a1, ::RPG::GameCore::LittleGameAbilityAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_GETATTRIBUTEASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BCLKDMAHONE*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTBASE_GETATTRIBUTEASINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGhostBase) == 0x20, "PixAirGhostBase size mismatch");
static_assert(offsetof(PixAirGhostBase, m_RuntimeID_k_u_BackingField) == 0x18, "PixAirGhostBase.m_RuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
