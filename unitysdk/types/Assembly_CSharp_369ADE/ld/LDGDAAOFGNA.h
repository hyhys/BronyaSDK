#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDGDAAOFGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC601510)
#define LDGDAAOFGNA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC601520)
#define LDGDAAOFGNA_ONLFEONAAGM_OFFSET UNITYSDK_OFFSET(0xC601730)
#define LDGDAAOFGNA_INEDLJGDFAJ_OFFSET UNITYSDK_OFFSET(0xC601AD0)
#define LDGDAAOFGNA_JPDDFFNAMDP_OFFSET UNITYSDK_OFFSET(0xC601590)

namespace offsets {
struct LDGDAAOFGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC601510u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC601520u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_ONLFEONAAGM = 0xC601730u;
    static constexpr ::std::uintptr_t kRva_INEDLJGDFAJ = 0xC601AD0u;
    static constexpr ::std::uintptr_t kRva_JPDDFFNAMDP = 0xC601590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDGDAAOFGNA_TypeDefinitionIndex = 80591u;
#pragma pack(push, 1)
class LDGDAAOFGNA : public ::Il2CppObject {
public:
    using CheckSkillResult = ::LDGDAAOFGNA__CheckSkillResult;
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC601510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGDAAOFGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGDAAOFGNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC601520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGDAAOFGNA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGDAAOFGNA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ONLFEONAAGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONLFEONAAGM { static constexpr ::std::uintptr_t rva = 0xC601730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONLFEONAAGM"; using Fn = Fn_ONLFEONAAGM; };
    ::System::Void ONLFEONAAGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGDAAOFGNA_ONLFEONAAGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGDAAOFGNA_ONLFEONAAGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INEDLJGDFAJ = ::System::Boolean (*)(void*, ::LDGDAAOFGNA__CheckSkillResult*, const ::MethodInfo*);
    struct Hook_INEDLJGDFAJ { static constexpr ::std::uintptr_t rva = 0xC601AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEDLJGDFAJ"; using Fn = Fn_INEDLJGDFAJ; };
    ::System::Boolean INEDLJGDFAJ(::LDGDAAOFGNA__CheckSkillResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGDAAOFGNA_INEDLJGDFAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDGDAAOFGNA__CheckSkillResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGDAAOFGNA_INEDLJGDFAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPDDFFNAMDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPDDFFNAMDP { static constexpr ::std::uintptr_t rva = 0xC601590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDDFFNAMDP"; using Fn = Fn_JPDDFFNAMDP; };
    ::System::Void JPDDFFNAMDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGDAAOFGNA_JPDDFFNAMDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGDAAOFGNA_JPDDFFNAMDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDGDAAOFGNA) == 0x20, "LDGDAAOFGNA size mismatch");
static_assert(offsetof(LDGDAAOFGNA, FKINCGODJEP) == 0x10, "LDGDAAOFGNA.FKINCGODJEP offset mismatch");
static_assert(offsetof(LDGDAAOFGNA, PDENFEFCAGN) == 0x18, "LDGDAAOFGNA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
