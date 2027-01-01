#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGACHEOMECA.h"

#define CEOABLKMPKE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD58CB0)
#define CEOABLKMPKE_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xDD588C0)
#define CEOABLKMPKE_GET_DEFAULTABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0xDD58930)
#define CEOABLKMPKE_PHOBLLNADAL_OFFSET UNITYSDK_OFFSET(0xDD58A40)
#define CEOABLKMPKE_GET_RELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xDD58A70)
#define CEOABLKMPKE_CGMICCPEEDM_OFFSET UNITYSDK_OFFSET(0xDD58AA0)
#define CEOABLKMPKE_JFMCDLDHBOB_OFFSET UNITYSDK_OFFSET(0xDD58AB0)
#define CEOABLKMPKE_BIJIEHCMGAG_OFFSET UNITYSDK_OFFSET(0xDD58AC0)
#define CEOABLKMPKE_FCGGPJPFJFH_OFFSET UNITYSDK_OFFSET(0xDD58AD0)
#define CEOABLKMPKE_FMHLLFCGBPM_OFFSET UNITYSDK_OFFSET(0xDD58AE0)
#define CEOABLKMPKE_PDCHHJKNAAD_OFFSET UNITYSDK_OFFSET(0xDD58B90)
#define CEOABLKMPKE_N_0_OFFSET UNITYSDK_OFFSET(0xDD58CC0)

namespace offsets {
struct CEOABLKMPKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61895u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEFLIPOAKAG = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD58CB0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xDD588C0u;
    static constexpr int kSlot_GetTypeName = 13;
    static constexpr ::std::uintptr_t kRva_get_DefaultAbsolutePath = 0xDD58930u;
    static constexpr int kSlot_get_DefaultAbsolutePath = 14;
    static constexpr ::std::uintptr_t kRva_PHOBLLNADAL = 0xDD58A40u;
    static constexpr int kSlot_PHOBLLNADAL = 15;
    static constexpr ::std::uintptr_t kRva_get_RelativePath = 0xDD58A70u;
    static constexpr int kSlot_get_RelativePath = 16;
    static constexpr ::std::uintptr_t kRva_CGMICCPEEDM = 0xDD58AA0u;
    static constexpr int kSlot_CGMICCPEEDM = 18;
    static constexpr ::std::uintptr_t kRva_JFMCDLDHBOB = 0xDD58AB0u;
    static constexpr int kSlot_JFMCDLDHBOB = 19;
    static constexpr ::std::uintptr_t kRva_BIJIEHCMGAG = 0xDD58AC0u;
    static constexpr int kSlot_BIJIEHCMGAG = 20;
    static constexpr ::std::uintptr_t kRva_FCGGPJPFJFH = 0xDD58AD0u;
    static constexpr int kSlot_FCGGPJPFJFH = 17;
    static constexpr ::std::uintptr_t kRva_FMHLLFCGBPM = 0xDD58AE0u;
    static constexpr int kSlot_FMHLLFCGBPM = 23;
    static constexpr ::std::uintptr_t kRva_PDCHHJKNAAD = 0xDD58B90u;
    static constexpr int kSlot_PDCHHJKNAAD = 22;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0xDD58CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEOABLKMPKE_TypeDefinitionIndex = 61895u;
#pragma pack(push, 1)
class CEOABLKMPKE : public ::DGACHEOMECA {
public:
    using m_OnEnumPatchItems_d_u_16 = ::CEOABLKMPKE__m_OnEnumPatchItems_d_u_16;
    ::OEODAOIOGLO* NEFLIPOAKAG; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD58CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xDD588C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_DefaultAbsolutePath = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultAbsolutePath { static constexpr ::std::uintptr_t rva = 0xDD58930u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_DefaultAbsolutePath"; using Fn = Fn_get_DefaultAbsolutePath; };
    ::CDKEBLNOEPH* get_DefaultAbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_GET_DEFAULTABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_GET_DEFAULTABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_get_DefaultAbsolutePath() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PHOBLLNADAL = ::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*);
    struct Hook_PHOBLLNADAL { static constexpr ::std::uintptr_t rva = 0xDD58A40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PHOBLLNADAL"; using Fn = Fn_PHOBLLNADAL; };
    ::CDKEBLNOEPH* PHOBLLNADAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_PHOBLLNADAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDKEBLNOEPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_PHOBLLNADAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDKEBLNOEPH* CallVirtual_PHOBLLNADAL() {
        return ::unitysdk::invoke_virtual<::CDKEBLNOEPH*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RelativePath = ::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelativePath { static constexpr ::std::uintptr_t rva = 0xDD58A70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_RelativePath"; using Fn = Fn_get_RelativePath; };
    ::OAPFEGCKDNG* get_RelativePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_GET_RELATIVEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPFEGCKDNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_GET_RELATIVEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OAPFEGCKDNG* CallVirtual_get_RelativePath() {
        return ::unitysdk::invoke_virtual<::OAPFEGCKDNG*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_CGMICCPEEDM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGMICCPEEDM { static constexpr ::std::uintptr_t rva = 0xDD58AA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CGMICCPEEDM"; using Fn = Fn_CGMICCPEEDM; };
    ::System::String* CGMICCPEEDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_CGMICCPEEDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_CGMICCPEEDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_CGMICCPEEDM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_JFMCDLDHBOB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JFMCDLDHBOB { static constexpr ::std::uintptr_t rva = 0xDD58AB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "JFMCDLDHBOB"; using Fn = Fn_JFMCDLDHBOB; };
    ::System::String* JFMCDLDHBOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_JFMCDLDHBOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_JFMCDLDHBOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JFMCDLDHBOB() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_BIJIEHCMGAG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BIJIEHCMGAG { static constexpr ::std::uintptr_t rva = 0xDD58AC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "BIJIEHCMGAG"; using Fn = Fn_BIJIEHCMGAG; };
    ::System::String* BIJIEHCMGAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_BIJIEHCMGAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_BIJIEHCMGAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BIJIEHCMGAG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_FCGGPJPFJFH = ::DEHPBHIBGGK* (*)(void*, const ::MethodInfo*);
    struct Hook_FCGGPJPFJFH { static constexpr ::std::uintptr_t rva = 0xDD58AD0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "FCGGPJPFJFH"; using Fn = Fn_FCGGPJPFJFH; };
    ::DEHPBHIBGGK* FCGGPJPFJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_FCGGPJPFJFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEHPBHIBGGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_FCGGPJPFJFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DEHPBHIBGGK* CallVirtual_FCGGPJPFJFH() {
        return ::unitysdk::invoke_virtual<::DEHPBHIBGGK*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FMHLLFCGBPM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FMHLLFCGBPM { static constexpr ::std::uintptr_t rva = 0xDD58AE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "FMHLLFCGBPM"; using Fn = Fn_FMHLLFCGBPM; };
    ::Il2CppObject* FMHLLFCGBPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_FMHLLFCGBPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_FMHLLFCGBPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FMHLLFCGBPM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_PDCHHJKNAAD = ::System::Boolean (*)(void*, ::LFCKLPMBGGI*, const ::MethodInfo*);
    struct Hook_PDCHHJKNAAD { static constexpr ::std::uintptr_t rva = 0xDD58B90u; static constexpr int slot = 22; static constexpr ::std::string_view name = "PDCHHJKNAAD"; using Fn = Fn_PDCHHJKNAAD; };
    ::System::Boolean PDCHHJKNAAD(::LFCKLPMBGGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_PDCHHJKNAAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LFCKLPMBGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_PDCHHJKNAAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PDCHHJKNAAD(::LFCKLPMBGGI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0xDD58CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEOABLKMPKE_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEOABLKMPKE_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEOABLKMPKE) == 0x60, "CEOABLKMPKE size mismatch");
static_assert(offsetof(CEOABLKMPKE, NEFLIPOAKAG) == 0x58, "CEOABLKMPKE.NEFLIPOAKAG offset mismatch");
UNITYSDK_DIAG_POP
