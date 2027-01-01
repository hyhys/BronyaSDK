#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define FFFFCILCMHD_CTOR_OFFSET UNITYSDK_OFFSET(0x171794A0)
#define FFFFCILCMHD_EXECUTE_OFFSET UNITYSDK_OFFSET(0x171794B0)

namespace offsets {
struct FFFFCILCMHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMIJEMAHBKE = 0x10u;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171794A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x171794B0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFFFCILCMHD_TypeDefinitionIndex = 51881u;
#pragma pack(push, 1)
class FFFFCILCMHD : public ::Il2CppObject {
public:
    ::Il2CppObject* GMIJEMAHBKE; // 0x10
    ::Il2CppObject* LMDHPABCOAB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171794A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFFCILCMHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFFCILCMHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x171794B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFFCILCMHD_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFFCILCMHD_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFFFCILCMHD) == 0x20, "FFFFCILCMHD size mismatch");
static_assert(offsetof(FFFFCILCMHD, GMIJEMAHBKE) == 0x10, "FFFFCILCMHD.GMIJEMAHBKE offset mismatch");
static_assert(offsetof(FFFFCILCMHD, LMDHPABCOAB) == 0x18, "FFFFCILCMHD.LMDHPABCOAB offset mismatch");
UNITYSDK_DIAG_POP
