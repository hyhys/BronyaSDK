#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLNFLEDEKGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD12440)
#define NLNFLEDEKGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD12450)
#define NLNFLEDEKGM_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCD124C0)
#define NLNFLEDEKGM_LJBCDJNNBJH_OFFSET_2 UNITYSDK_OFFSET(0xCD12750)
#define NLNFLEDEKGM_LJBCDJNNBJH_OFFSET_3 UNITYSDK_OFFSET(0xCD129E0)
#define NLNFLEDEKGM_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xCD12AD0)
#define NLNFLEDEKGM_EGFCFCBHJJP_OFFSET_2 UNITYSDK_OFFSET(0xCD12C30)
#define NLNFLEDEKGM_HGAOOOICFBK_OFFSET UNITYSDK_OFFSET(0xCD12CA0)
#define NLNFLEDEKGM_HGAOOOICFBK_OFFSET_2 UNITYSDK_OFFSET(0xCD12E60)
#define NLNFLEDEKGM_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xCD12F50)
#define NLNFLEDEKGM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCD13050)
#define NLNFLEDEKGM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCD12D90)
#define NLNFLEDEKGM_HCDEOKNIGKG_OFFSET UNITYSDK_OFFSET(0xCD130D0)
#define NLNFLEDEKGM_JCGHIHFPDIE_OFFSET UNITYSDK_OFFSET(0xCD126F0)
#define NLNFLEDEKGM_JCGHIHFPDIE_OFFSET_2 UNITYSDK_OFFSET(0xCD12980)
#define NLNFLEDEKGM_KFBOFBMLBBP_OFFSET UNITYSDK_OFFSET(0xCD12B40)
#define NLNFLEDEKGM_GET_BUFFLIST_OFFSET UNITYSDK_OFFSET(0xCD13120)
#define NLNFLEDEKGM_SET_BUFFLIST_OFFSET UNITYSDK_OFFSET(0xCD13130)

namespace offsets {
struct NLNFLEDEKGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD12440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD12450u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCD124C0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH_2 = 0xCD12750u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH_3 = 0xCD129E0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xCD12AD0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP_2 = 0xCD12C30u;
    static constexpr ::std::uintptr_t kRva_HGAOOOICFBK = 0xCD12CA0u;
    static constexpr ::std::uintptr_t kRva_HGAOOOICFBK_2 = 0xCD12E60u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xCD12F50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCD13050u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCD12D90u;
    static constexpr ::std::uintptr_t kRva_HCDEOKNIGKG = 0xCD130D0u;
    static constexpr ::std::uintptr_t kRva_JCGHIHFPDIE = 0xCD126F0u;
    static constexpr ::std::uintptr_t kRva_JCGHIHFPDIE_2 = 0xCD12980u;
    static constexpr ::std::uintptr_t kRva_KFBOFBMLBBP = 0xCD12B40u;
    static constexpr ::std::uintptr_t kRva_get_BuffList = 0xCD13120u;
    static constexpr ::std::uintptr_t kRva_set_BuffList = 0xCD13130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLNFLEDEKGM_TypeDefinitionIndex = 70335u;
#pragma pack(push, 1)
class NLNFLEDEKGM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::NLNFLEDEKGM__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass9_0 = ::NLNFLEDEKGM__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::RogueBuffData*>* m_BuffList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD12440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD12450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCD124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH_2 { static constexpr ::std::uintptr_t rva = 0xCD12750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH_2; };
    ::System::Void LJBCDJNNBJH_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_LJBCDJNNBJH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_LJBCDJNNBJH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH_3 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH_3 { static constexpr ::std::uintptr_t rva = 0xCD129E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH_3; };
    ::System::Void LJBCDJNNBJH_3(::Il2CppList<::RPG::Client::RogueBuffData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_LJBCDJNNBJH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_LJBCDJNNBJH_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xCD12AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::ABOFJEIMLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP_2 = ::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP_2 { static constexpr ::std::uintptr_t rva = 0xCD12C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP_2; };
    ::System::Void EGFCFCBHJJP_2(::KJAMNOGFAMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_EGFCFCBHJJP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_EGFCFCBHJJP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGAOOOICFBK = ::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*);
    struct Hook_HGAOOOICFBK { static constexpr ::std::uintptr_t rva = 0xCD12CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAOOOICFBK"; using Fn = Fn_HGAOOOICFBK; };
    ::System::Void HGAOOOICFBK(::ABOFJEIMLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_HGAOOOICFBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_HGAOOOICFBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGAOOOICFBK_2 = ::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook_HGAOOOICFBK_2 { static constexpr ::std::uintptr_t rva = 0xCD12E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGAOOOICFBK"; using Fn = Fn_HGAOOOICFBK_2; };
    ::System::Void HGAOOOICFBK_2(::KJAMNOGFAMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_HGAOOOICFBK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_HGAOOOICFBK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xCD12F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCD13050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::Client::RogueBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCD12D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::Client::RogueBuffData* ACMKLFOMPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCDEOKNIGKG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCDEOKNIGKG { static constexpr ::std::uintptr_t rva = 0xCD130D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDEOKNIGKG"; using Fn = Fn_HCDEOKNIGKG; };
    ::System::Int32 HCDEOKNIGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_HCDEOKNIGKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_HCDEOKNIGKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGHIHFPDIE = ::RPG::Client::RogueBuffData* (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*);
    struct Hook_JCGHIHFPDIE { static constexpr ::std::uintptr_t rva = 0xCD126F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGHIHFPDIE"; using Fn = Fn_JCGHIHFPDIE; };
    ::RPG::Client::RogueBuffData* JCGHIHFPDIE(::ABOFJEIMLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_JCGHIHFPDIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, ::ABOFJEIMLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_JCGHIHFPDIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCGHIHFPDIE_2 = ::RPG::Client::RogueBuffData* (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook_JCGHIHFPDIE_2 { static constexpr ::std::uintptr_t rva = 0xCD12980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGHIHFPDIE"; using Fn = Fn_JCGHIHFPDIE_2; };
    ::RPG::Client::RogueBuffData* JCGHIHFPDIE_2(::KJAMNOGFAMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_JCGHIHFPDIE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, ::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_JCGHIHFPDIE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFBOFBMLBBP = ::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook_KFBOFBMLBBP { static constexpr ::std::uintptr_t rva = 0xCD12B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFBOFBMLBBP"; using Fn = Fn_KFBOFBMLBBP; };
    ::System::Void KFBOFBMLBBP(::RPG::Client::RogueBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_KFBOFBMLBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_KFBOFBMLBBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffList = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffList { static constexpr ::std::uintptr_t rva = 0xCD13120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffList"; using Fn = Fn_get_BuffList; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* get_BuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_GET_BUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_GET_BUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, const ::MethodInfo*);
    struct Hook_set_BuffList { static constexpr ::std::uintptr_t rva = 0xCD13130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffList"; using Fn = Fn_set_BuffList; };
    ::System::Void set_BuffList(::Il2CppList<::RPG::Client::RogueBuffData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLNFLEDEKGM_SET_BUFFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLNFLEDEKGM_SET_BUFFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLNFLEDEKGM) == 0x18, "NLNFLEDEKGM size mismatch");
static_assert(offsetof(NLNFLEDEKGM, m_BuffList_k_u_BackingField) == 0x10, "NLNFLEDEKGM.m_BuffList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
