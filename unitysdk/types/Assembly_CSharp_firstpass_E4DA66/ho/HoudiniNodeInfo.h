#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LUMIHEU_HOUDININODEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB8E7160)

namespace LumiHEU {
namespace offsets {
struct HoudiniNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48789u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Id = 0x18u;
    static constexpr ::std::size_t kField_RootId = 0x1Cu;
    static constexpr ::std::size_t kField_IsEmptyGO = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_DisplayName = 0x30u;
    static constexpr ::std::size_t kField_Position = 0x38u;
    static constexpr ::std::size_t kField_Script = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8E7160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoudiniNodeInfo_TypeDefinitionIndex = 48789u;
#pragma pack(push, 1)
class HoudiniNodeInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 Id; // 0x18
    ::System::Int32 RootId; // 0x1C
    ::System::Int32 IsEmptyGO; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* Type; // 0x28
    ::System::String* DisplayName; // 0x30
    ::UnityEngine::Vector3 Position; // 0x38
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* Script; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8E7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LUMIHEU_HOUDININODEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LUMIHEU_HOUDININODEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoudiniNodeInfo) == 0x50, "HoudiniNodeInfo size mismatch");
static_assert(offsetof(HoudiniNodeInfo, Id) == 0x18, "HoudiniNodeInfo.Id offset mismatch");
static_assert(offsetof(HoudiniNodeInfo, RootId) == 0x1C, "HoudiniNodeInfo.RootId offset mismatch");
static_assert(offsetof(HoudiniNodeInfo, IsEmptyGO) == 0x20, "HoudiniNodeInfo.IsEmptyGO offset mismatch");
static_assert(offsetof(HoudiniNodeInfo, Type) == 0x28, "HoudiniNodeInfo.Type offset mismatch");
static_assert(offsetof(HoudiniNodeInfo, DisplayName) == 0x30, "HoudiniNodeInfo.DisplayName offset mismatch");
static_assert(offsetof(HoudiniNodeInfo, Position) == 0x38, "HoudiniNodeInfo.Position offset mismatch");
static_assert(offsetof(HoudiniNodeInfo, Script) == 0x48, "HoudiniNodeInfo.Script offset mismatch");
UNITYSDK_DIAG_POP
} // namespace LumiHEU
