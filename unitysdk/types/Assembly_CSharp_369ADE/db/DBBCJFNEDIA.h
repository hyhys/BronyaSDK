#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define DBBCJFNEDIA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C3840)
#define DBBCJFNEDIA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF5C3850)

namespace offsets {
struct DBBCJFNEDIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51879u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECEFFDOAMND = 0x10u;
    static constexpr ::std::size_t kField_FPBDGDIIOCP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C3840u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF5C3850u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBCJFNEDIA_TypeDefinitionIndex = 51879u;
#pragma pack(push, 1)
class DBBCJFNEDIA : public ::Il2CppObject {
public:
    ::Il2CppObject* ECEFFDOAMND; // 0x10
    ::Il2CppObject* FPBDGDIIOCP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBCJFNEDIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBCJFNEDIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF5C3850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBCJFNEDIA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBCJFNEDIA_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBCJFNEDIA) == 0x20, "DBBCJFNEDIA size mismatch");
static_assert(offsetof(DBBCJFNEDIA, ECEFFDOAMND) == 0x10, "DBBCJFNEDIA.ECEFFDOAMND offset mismatch");
static_assert(offsetof(DBBCJFNEDIA, FPBDGDIIOCP) == 0x18, "DBBCJFNEDIA.FPBDGDIIOCP offset mismatch");
UNITYSDK_DIAG_POP
