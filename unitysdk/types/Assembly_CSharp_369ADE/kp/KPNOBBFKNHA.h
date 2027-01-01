#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGACHEOMECA.h"

#define KPNOBBFKNHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC5915C0)
#define KPNOBBFKNHA_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xC591340)
#define KPNOBBFKNHA_PHOBLLNADAL_OFFSET UNITYSDK_OFFSET(0xC5913B0)
#define KPNOBBFKNHA_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xC5913E0)
#define KPNOBBFKNHA_CGMICCPEEDM_OFFSET UNITYSDK_OFFSET(0xC591410)
#define KPNOBBFKNHA_JFMCDLDHBOB_OFFSET UNITYSDK_OFFSET(0xC591420)
#define KPNOBBFKNHA_BIJIEHCMGAG_OFFSET UNITYSDK_OFFSET(0xC591430)
#define KPNOBBFKNHA_FCGGPJPFJFH_OFFSET UNITYSDK_OFFSET(0xC591440)
#define KPNOBBFKNHA_FMHLLFCGBPM_OFFSET UNITYSDK_OFFSET(0xC591450)
#define KPNOBBFKNHA_PDCHHJKNAAD_OFFSET UNITYSDK_OFFSET(0xC591500)
#define KPNOBBFKNHA_N_0_OFFSET UNITYSDK_OFFSET(0xC5915D0)

namespace offsets {
struct KPNOBBFKNHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61899u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBOCJNNJKKC = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5915C0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xC591340u;
    static constexpr int kSlot_GetTypeName = 13;
    static constexpr ::std::uintptr_t kRva_PHOBLLNADAL = 0xC5913B0u;
    static constexpr int kSlot_PHOBLLNADAL = 15;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0xC5913E0u;
    static constexpr int kSlot_get_RelativePath = 16;
    static constexpr ::std::uintptr_t kRva_CGMICCPEEDM = 0xC591410u;
    static constexpr int kSlot_CGMICCPEEDM = 18;
    static constexpr ::std::uintptr_t kRva_JFMCDLDHBOB = 0xC591420u;
    static constexpr int kSlot_JFMCDLDHBOB = 19;
    static constexpr ::std::uintptr_t kRva_BIJIEHCMGAG = 0xC591430u;
    static constexpr int kSlot_BIJIEHCMGAG = 20;
    static constexpr ::std::uintptr_t kRva_FCGGPJPFJFH = 0xC591440u;
    static constexpr int kSlot_FCGGPJPFJFH = 17;
    static constexpr ::std::uintptr_t kRva_FMHLLFCGBPM = 0xC591450u;
    static constexpr int kSlot_FMHLLFCGBPM = 23;
    static constexpr ::std::uintptr_t kRva_PDCHHJKNAAD = 0xC591500u;
    static constexpr int kSlot_PDCHHJKNAAD = 22;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0xC5915D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNOBBFKNHA_TypeDefinitionIndex = 61899u;
#pragma pack(push, 1)
class KPNOBBFKNHA : public ::DGACHEOMECA {
public:
    using m_OnEnumPatchItems_d_u_14 = ::KPNOBBFKNHA__m_OnEnumPatchItems_d_u_14;
    ::DJLGNEMNIKI* EBOCJNNJKKC; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5915C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xC591340u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PHOBLLNADAL = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_PHOBLLNADAL { static constexpr ::std::uintptr_t rva = 0xC5913B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PHOBLLNADAL"; using Fn = Fn_PHOBLLNADAL; };
    ::CDKEBLNOEPH* PHOBLLNADAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_PHOBLLNADAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_PHOBLLNADAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_PHOBLLNADAL() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0xC5913E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CGMICCPEEDM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGMICCPEEDM { static constexpr ::std::uintptr_t rva = 0xC591410u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CGMICCPEEDM"; using Fn = Fn_CGMICCPEEDM; };
    ::System::String* CGMICCPEEDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_CGMICCPEEDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_CGMICCPEEDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_CGMICCPEEDM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_JFMCDLDHBOB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JFMCDLDHBOB { static constexpr ::std::uintptr_t rva = 0xC591420u; static constexpr int slot = 19; static constexpr ::std::string_view name = "JFMCDLDHBOB"; using Fn = Fn_JFMCDLDHBOB; };
    ::System::String* JFMCDLDHBOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_JFMCDLDHBOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_JFMCDLDHBOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JFMCDLDHBOB() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BIJIEHCMGAG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BIJIEHCMGAG { static constexpr ::std::uintptr_t rva = 0xC591430u; static constexpr int slot = 20; static constexpr ::std::string_view name = "BIJIEHCMGAG"; using Fn = Fn_BIJIEHCMGAG; };
    ::System::String* BIJIEHCMGAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_BIJIEHCMGAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_BIJIEHCMGAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BIJIEHCMGAG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_FCGGPJPFJFH = ::DEHPBHIBGGK* (*)(void*, const ::MethodInfo*);
    struct Hook_FCGGPJPFJFH { static constexpr ::std::uintptr_t rva = 0xC591440u; static constexpr int slot = 17; static constexpr ::std::string_view name = "FCGGPJPFJFH"; using Fn = Fn_FCGGPJPFJFH; };
    ::DEHPBHIBGGK* FCGGPJPFJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_FCGGPJPFJFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEHPBHIBGGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_FCGGPJPFJFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DEHPBHIBGGK* CallVirtual_FCGGPJPFJFH() {
        return ::unitysdk::invoke_virtual<::DEHPBHIBGGK*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FMHLLFCGBPM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHLLFCGBPM { static constexpr ::std::uintptr_t rva = 0xC591450u; static constexpr int slot = 23; static constexpr ::std::string_view name = "FMHLLFCGBPM"; using Fn = Fn_FMHLLFCGBPM; };
    ::Il2CppObject* FMHLLFCGBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_FMHLLFCGBPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_FMHLLFCGBPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FMHLLFCGBPM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_PDCHHJKNAAD = ::System::Boolean (*)(void*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_PDCHHJKNAAD { static constexpr ::std::uintptr_t rva = 0xC591500u; static constexpr int slot = 22; static constexpr ::std::string_view name = "PDCHHJKNAAD"; using Fn = Fn_PDCHHJKNAAD; };
    ::System::Boolean PDCHHJKNAAD(::LFCKLPMBGGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_PDCHHJKNAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_PDCHHJKNAAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PDCHHJKNAAD(::LFCKLPMBGGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0xC5915D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNOBBFKNHA_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNOBBFKNHA_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNOBBFKNHA) == 0x60, "KPNOBBFKNHA size mismatch");
static_assert(offsetof(KPNOBBFKNHA, EBOCJNNJKKC) == 0x58, "KPNOBBFKNHA.EBOCJNNJKKC offset mismatch");
UNITYSDK_DIAG_POP
