#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJLEPBKHELL_CTOR_OFFSET UNITYSDK_OFFSET(0xCFABCF0)
#define OJLEPBKHELL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFAB6B0)
#define OJLEPBKHELL_MKMKIMGFEEF_OFFSET UNITYSDK_OFFSET(0xCFAB700)
#define OJLEPBKHELL_GLEMHHPAAJA_OFFSET UNITYSDK_OFFSET(0xCFAB750)
#define OJLEPBKHELL_OEKNALJNBHN_OFFSET UNITYSDK_OFFSET(0xCFAB7A0)
#define OJLEPBKHELL_FCDMJDNDEPJ_OFFSET UNITYSDK_OFFSET(0xCFAB8D0)

namespace offsets {
struct OJLEPBKHELL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNNELAOFNMJ = 0x10u;
    static constexpr ::std::size_t kField_CICBJLKMMEG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFABCF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFAB6B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MKMKIMGFEEF = 0xCFAB700u;
    static constexpr ::std::uintptr_t kRva_GLEMHHPAAJA = 0xCFAB750u;
    static constexpr ::std::uintptr_t kRva_OEKNALJNBHN = 0xCFAB7A0u;
    static constexpr ::std::uintptr_t kRva_FCDMJDNDEPJ = 0xCFAB8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJLEPBKHELL_TypeDefinitionIndex = 78855u;
#pragma pack(push, 1)
class OJLEPBKHELL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::OJLEPBKHELL__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::OJLEPBKHELL__u_u_c_u_DisplayClass4_0;
    ::System::Action* KNNELAOFNMJ; // 0x10
    ::System::Action* CICBJLKMMEG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFABCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFAB6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MKMKIMGFEEF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_MKMKIMGFEEF { static constexpr ::std::uintptr_t rva = 0xCFAB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMKIMGFEEF"; using Fn = Fn_MKMKIMGFEEF; };
    ::System::Void MKMKIMGFEEF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_MKMKIMGFEEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_MKMKIMGFEEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLEMHHPAAJA = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GLEMHHPAAJA { static constexpr ::std::uintptr_t rva = 0xCFAB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEMHHPAAJA"; using Fn = Fn_GLEMHHPAAJA; };
    ::System::Void GLEMHHPAAJA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_GLEMHHPAAJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_GLEMHHPAAJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEKNALJNBHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEKNALJNBHN { static constexpr ::std::uintptr_t rva = 0xCFAB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKNALJNBHN"; using Fn = Fn_OEKNALJNBHN; };
    ::System::Void OEKNALJNBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_OEKNALJNBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_OEKNALJNBHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDMJDNDEPJ = ::System::Void (*)(void*, ::FHFCJKKKNLP*, const ::MethodInfo*);
    struct Hook_FCDMJDNDEPJ { static constexpr ::std::uintptr_t rva = 0xCFAB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDMJDNDEPJ"; using Fn = Fn_FCDMJDNDEPJ; };
    ::System::Void FCDMJDNDEPJ(::FHFCJKKKNLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJLEPBKHELL_FCDMJDNDEPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHFCJKKKNLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJLEPBKHELL_FCDMJDNDEPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJLEPBKHELL) == 0x20, "OJLEPBKHELL size mismatch");
static_assert(offsetof(OJLEPBKHELL, KNNELAOFNMJ) == 0x10, "OJLEPBKHELL.KNNELAOFNMJ offset mismatch");
static_assert(offsetof(OJLEPBKHELL, CICBJLKMMEG) == 0x18, "OJLEPBKHELL.CICBJLKMMEG offset mismatch");
UNITYSDK_DIAG_POP
