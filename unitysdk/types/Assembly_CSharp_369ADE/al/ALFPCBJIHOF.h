#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define ALFPCBJIHOF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4B250)
#define ALFPCBJIHOF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16D4B260)

namespace offsets {
struct ALFPCBJIHOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51774u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DALBIPCFLDD = 0x10u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_AELAJMAPPJE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4B250u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16D4B260u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALFPCBJIHOF_TypeDefinitionIndex = 51774u;
#pragma pack(push, 1)
class ALFPCBJIHOF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::ALFPCBJIHOF__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* DALBIPCFLDD; // 0x10
    ::System::Single HBDJCFFDGDD; // 0x18
    ::System::Boolean AELAJMAPPJE; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFPCBJIHOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFPCBJIHOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16D4B260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFPCBJIHOF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFPCBJIHOF_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALFPCBJIHOF) == 0x20, "ALFPCBJIHOF size mismatch");
static_assert(offsetof(ALFPCBJIHOF, DALBIPCFLDD) == 0x10, "ALFPCBJIHOF.DALBIPCFLDD offset mismatch");
static_assert(offsetof(ALFPCBJIHOF, HBDJCFFDGDD) == 0x18, "ALFPCBJIHOF.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(ALFPCBJIHOF, AELAJMAPPJE) == 0x1C, "ALFPCBJIHOF.AELAJMAPPJE offset mismatch");
UNITYSDK_DIAG_POP
