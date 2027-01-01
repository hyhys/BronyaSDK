#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define AHHLDJCCLCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF588460)
#define AHHLDJCCLCK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xF588470)

namespace offsets {
struct AHHLDJCCLCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMIJEMAHBKE = 0x10u;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF588460u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xF588470u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHHLDJCCLCK_TypeDefinitionIndex = 51865u;
#pragma pack(push, 1)
class AHHLDJCCLCK : public ::Il2CppObject {
public:
    ::Il2CppObject* GMIJEMAHBKE; // 0x10
    ::Il2CppObject* LMDHPABCOAB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF588460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHLDJCCLCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHLDJCCLCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xF588470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHLDJCCLCK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHLDJCCLCK_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHHLDJCCLCK) == 0x20, "AHHLDJCCLCK size mismatch");
static_assert(offsetof(AHHLDJCCLCK, GMIJEMAHBKE) == 0x10, "AHHLDJCCLCK.GMIJEMAHBKE offset mismatch");
static_assert(offsetof(AHHLDJCCLCK, LMDHPABCOAB) == 0x18, "AHHLDJCCLCK.LMDHPABCOAB offset mismatch");
UNITYSDK_DIAG_POP
