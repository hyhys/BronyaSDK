#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNPCCOLHBIK_AJNIPBGPJPP_CTOR_OFFSET UNITYSDK_OFFSET(0x17306260)
#define FNPCCOLHBIK_AJNIPBGPJPP_LHGDIIHCJOF_OFFSET UNITYSDK_OFFSET(0x17305E30)
#define FNPCCOLHBIK_AJNIPBGPJPP_HJAALFKJHIM_OFFSET UNITYSDK_OFFSET(0x17305EB0)
#define FNPCCOLHBIK_AJNIPBGPJPP_COIEFOLMLFO_OFFSET UNITYSDK_OFFSET(0x17306000)

namespace offsets {
struct FNPCCOLHBIK__AJNIPBGPJPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGFIJFAEIOB = 0x10u;
    static constexpr ::std::size_t kField_PCCCKLNCLHB = 0x18u;
    static constexpr ::std::size_t kField_IMNGBHHAKAN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17306260u;
    static constexpr ::std::uintptr_t kRva_LHGDIIHCJOF = 0x17305E30u;
    static constexpr ::std::uintptr_t kRva_HJAALFKJHIM = 0x17305EB0u;
    static constexpr ::std::uintptr_t kRva_COIEFOLMLFO = 0x17306000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPCCOLHBIK__AJNIPBGPJPP_TypeDefinitionIndex = 62705u;
#pragma pack(push, 1)
class FNPCCOLHBIK__AJNIPBGPJPP : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::PropState>* FGFIJFAEIOB; // 0x10
    ::System::UInt32 PCCCKLNCLHB; // 0x18
    ::System::UInt32 IMNGBHHAKAN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17306260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_AJNIPBGPJPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_AJNIPBGPJPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHGDIIHCJOF = ::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*);
    struct Hook_LHGDIIHCJOF { static constexpr ::std::uintptr_t rva = 0x17305E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGDIIHCJOF"; using Fn = Fn_LHGDIIHCJOF; };
    ::System::Boolean LHGDIIHCJOF(::FNPCCOLHBIK__POANHPFAPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_AJNIPBGPJPP_LHGDIIHCJOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_AJNIPBGPJPP_LHGDIIHCJOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJAALFKJHIM = ::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*);
    struct Hook_HJAALFKJHIM { static constexpr ::std::uintptr_t rva = 0x17305EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAALFKJHIM"; using Fn = Fn_HJAALFKJHIM; };
    ::System::Boolean HJAALFKJHIM(::FNPCCOLHBIK__POANHPFAPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_AJNIPBGPJPP_HJAALFKJHIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FNPCCOLHBIK__POANHPFAPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_AJNIPBGPJPP_HJAALFKJHIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COIEFOLMLFO = ::System::Boolean (*)(void*, ::Il2CppList<::FNPCCOLHBIK__POANHPFAPFD*>*, const ::MethodInfo*);
    struct Hook_COIEFOLMLFO { static constexpr ::std::uintptr_t rva = 0x17306000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIEFOLMLFO"; using Fn = Fn_COIEFOLMLFO; };
    ::System::Boolean COIEFOLMLFO(::Il2CppList<::FNPCCOLHBIK__POANHPFAPFD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNPCCOLHBIK_AJNIPBGPJPP_COIEFOLMLFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::FNPCCOLHBIK__POANHPFAPFD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNPCCOLHBIK_AJNIPBGPJPP_COIEFOLMLFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPCCOLHBIK__AJNIPBGPJPP) == 0x20, "FNPCCOLHBIK__AJNIPBGPJPP size mismatch");
static_assert(offsetof(FNPCCOLHBIK__AJNIPBGPJPP, FGFIJFAEIOB) == 0x10, "FNPCCOLHBIK__AJNIPBGPJPP.FGFIJFAEIOB offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__AJNIPBGPJPP, PCCCKLNCLHB) == 0x18, "FNPCCOLHBIK__AJNIPBGPJPP.PCCCKLNCLHB offset mismatch");
static_assert(offsetof(FNPCCOLHBIK__AJNIPBGPJPP, IMNGBHHAKAN) == 0x1C, "FNPCCOLHBIK__AJNIPBGPJPP.IMNGBHHAKAN offset mismatch");
UNITYSDK_DIAG_POP
