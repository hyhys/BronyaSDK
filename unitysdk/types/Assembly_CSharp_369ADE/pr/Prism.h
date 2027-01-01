#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define STAGEBUDGETTOOL_PRISM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE76370)
#define STAGEBUDGETTOOL_PRISM_LLLMAKKABLA_OFFSET UNITYSDK_OFFSET(0xFE75C60)
#define STAGEBUDGETTOOL_PRISM_HIMEMEDHMIP_OFFSET UNITYSDK_OFFSET(0xFE75C90)
#define STAGEBUDGETTOOL_PRISM_COGBHPKMPJN_OFFSET UNITYSDK_OFFSET(0xFE75E00)

namespace StageBudgetTool {
namespace offsets {
struct Prism_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49596u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrismPointList = 0x10u;
    static constexpr ::std::size_t kField_PrismHeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE76370u;
    static constexpr ::std::uintptr_t kRva_LLLMAKKABLA = 0xFE75C60u;
    static constexpr ::std::uintptr_t kRva_HIMEMEDHMIP = 0xFE75C90u;
    static constexpr ::std::uintptr_t kRva_COGBHPKMPJN = 0xFE75E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Prism_TypeDefinitionIndex = 49596u;
#pragma pack(push, 1)
class Prism : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2>* PrismPointList; // 0x10
    ::System::Single PrismHeight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE76370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_PRISM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_PRISM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLMAKKABLA = ::System::Single (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LLLMAKKABLA { static constexpr ::std::uintptr_t rva = 0xFE75C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLMAKKABLA"; using Fn = Fn_LLLMAKKABLA; };
    ::System::Single LLLMAKKABLA(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_PRISM_LLLMAKKABLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_PRISM_LLLMAKKABLA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIMEMEDHMIP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HIMEMEDHMIP { static constexpr ::std::uintptr_t rva = 0xFE75C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMEMEDHMIP"; using Fn = Fn_HIMEMEDHMIP; };
    ::System::Boolean HIMEMEDHMIP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_PRISM_HIMEMEDHMIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_PRISM_HIMEMEDHMIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COGBHPKMPJN = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_COGBHPKMPJN { static constexpr ::std::uintptr_t rva = 0xFE75E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGBHPKMPJN"; using Fn = Fn_COGBHPKMPJN; };
    ::UnityEngine::Mesh* COGBHPKMPJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEBUDGETTOOL_PRISM_COGBHPKMPJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEBUDGETTOOL_PRISM_COGBHPKMPJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Prism) == 0x20, "Prism size mismatch");
static_assert(offsetof(Prism, PrismPointList) == 0x10, "Prism.PrismPointList offset mismatch");
static_assert(offsetof(Prism, PrismHeight) == 0x18, "Prism.PrismHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace StageBudgetTool
