#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define JHGEIEHKPNG_EMPPFGPJABO_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B9980)
#define JHGEIEHKPNG_EMPPFGPJABO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC0B99B0)

namespace offsets {
struct JHGEIEHKPNG__EMPPFGPJABO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51903u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBMLHDDJMJM = 0x10u;
    static constexpr ::std::size_t kField_DBCJCOGGODF = 0x18u;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x20u;
    static constexpr ::std::size_t kField_KKPEIMJKION = 0x28u;
    static constexpr ::std::size_t kField_OLNNJDMBCMN = 0x30u;
    static constexpr ::std::size_t kField_PCHAOBMMEEG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B9980u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC0B99B0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHGEIEHKPNG__EMPPFGPJABO_TypeDefinitionIndex = 51903u;
#pragma pack(push, 1)
class JHGEIEHKPNG__EMPPFGPJABO : public ::Il2CppObject {
public:
    ::Il2CppObject* GBMLHDDJMJM; // 0x10
    ::Il2CppObject* DBCJCOGGODF; // 0x18
    ::CEEGMMCFCBG* MKKLHFCCCNF; // 0x20
    ::std::uint8_t KKPEIMJKION[0x8]; // 0x28 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t OLNNJDMBCMN[0x8]; // 0x30 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t PCHAOBMMEEG[0x8]; // 0x38 (opaque: System.Nullable<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CEEGMMCFCBG*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CEEGMMCFCBG* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_EMPPFGPJABO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_EMPPFGPJABO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC0B99B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGEIEHKPNG_EMPPFGPJABO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGEIEHKPNG_EMPPFGPJABO_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHGEIEHKPNG__EMPPFGPJABO) == 0x40, "JHGEIEHKPNG__EMPPFGPJABO size mismatch");
static_assert(offsetof(JHGEIEHKPNG__EMPPFGPJABO, GBMLHDDJMJM) == 0x10, "JHGEIEHKPNG__EMPPFGPJABO.GBMLHDDJMJM offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__EMPPFGPJABO, DBCJCOGGODF) == 0x18, "JHGEIEHKPNG__EMPPFGPJABO.DBCJCOGGODF offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__EMPPFGPJABO, MKKLHFCCCNF) == 0x20, "JHGEIEHKPNG__EMPPFGPJABO.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__EMPPFGPJABO, KKPEIMJKION) == 0x28, "JHGEIEHKPNG__EMPPFGPJABO.KKPEIMJKION offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__EMPPFGPJABO, OLNNJDMBCMN) == 0x30, "JHGEIEHKPNG__EMPPFGPJABO.OLNNJDMBCMN offset mismatch");
static_assert(offsetof(JHGEIEHKPNG__EMPPFGPJABO, PCHAOBMMEEG) == 0x38, "JHGEIEHKPNG__EMPPFGPJABO.PCHAOBMMEEG offset mismatch");
UNITYSDK_DIAG_POP
