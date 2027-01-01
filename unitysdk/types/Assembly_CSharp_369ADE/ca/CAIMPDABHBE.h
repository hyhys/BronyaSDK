#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAIMPDABHBE__ExecuteState.h"

#define CAIMPDABHBE_CTOR_OFFSET UNITYSDK_OFFSET(0xD5318C0)
#define CAIMPDABHBE_GET_SEQUENCENAME_OFFSET UNITYSDK_OFFSET(0xD531700)
#define CAIMPDABHBE_SET_SEQUENCENAME_OFFSET UNITYSDK_OFFSET(0xD531710)
#define CAIMPDABHBE_LKPDIOHFEAM_OFFSET UNITYSDK_OFFSET(0xD531720)
#define CAIMPDABHBE_JCKDNNGALEO_OFFSET UNITYSDK_OFFSET(0xD531770)
#define CAIMPDABHBE_MADDJGJFAIE_OFFSET UNITYSDK_OFFSET(0xD531780)
#define CAIMPDABHBE_OBFABDJNLED_OFFSET UNITYSDK_OFFSET(0xD531790)
#define CAIMPDABHBE_JFNJCIIHEFA_OFFSET UNITYSDK_OFFSET(0xD5317E0)
#define CAIMPDABHBE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD531990)
#define CAIMPDABHBE_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0xD531A10)
#define CAIMPDABHBE_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD531B80)
#define CAIMPDABHBE_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xD531F00)
#define CAIMPDABHBE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD532090)
#define CAIMPDABHBE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD5322D0)
#define CAIMPDABHBE_MEBHJPIPJJH_OFFSET UNITYSDK_OFFSET(0xD5320E0)
#define CAIMPDABHBE_MHNOBMJHAHP_OFFSET UNITYSDK_OFFSET(0xD532380)
#define CAIMPDABHBE_HCLHOPAPFAC_OFFSET UNITYSDK_OFFSET(0xD531D40)
#define CAIMPDABHBE_KPCPNGPJAJB_OFFSET UNITYSDK_OFFSET(0xD5328E0)

namespace offsets {
struct CAIMPDABHBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74312u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SequenceName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x18u;
    static constexpr ::std::size_t kField_FDMJKDCBIGK = 0x20u;
    static constexpr ::std::size_t kField_NDKHHBEGDJA = 0x28u;
    static constexpr ::std::size_t kField_GDMJOMLMFGM = 0x30u;
    static constexpr ::std::size_t kField_DMPNOBIEINP = 0x38u;
    static constexpr ::std::size_t kField_DMGHDNNCNFJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5318C0u;
    static constexpr ::std::uintptr_t kRva_get_SequenceName = 0xD531700u;
    static constexpr ::std::uintptr_t kRva_set_SequenceName = 0xD531710u;
    static constexpr ::std::uintptr_t kRva_LKPDIOHFEAM = 0xD531720u;
    static constexpr ::std::uintptr_t kRva_JCKDNNGALEO = 0xD531770u;
    static constexpr ::std::uintptr_t kRva_MADDJGJFAIE = 0xD531780u;
    static constexpr ::std::uintptr_t kRva_OBFABDJNLED = 0xD531790u;
    static constexpr ::std::uintptr_t kRva_JFNJCIIHEFA = 0xD5317E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD531990u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0xD531A10u;
    static constexpr int kSlot_FGLGLHDAEDE = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD531B80u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xD531F00u;
    static constexpr int kSlot_KAOLPGACCID = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD532090u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD5322D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_MEBHJPIPJJH = 0xD5320E0u;
    static constexpr ::std::uintptr_t kRva_MHNOBMJHAHP = 0xD532380u;
    static constexpr ::std::uintptr_t kRva_HCLHOPAPFAC = 0xD531D40u;
    static constexpr ::std::uintptr_t kRva_KPCPNGPJAJB = 0xD5328E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAIMPDABHBE_TypeDefinitionIndex = 74312u;
#pragma pack(push, 1)
class CAIMPDABHBE : public ::Il2CppObject {
public:
    using ExecuteState = ::CAIMPDABHBE__ExecuteState;
    ::System::String* m_SequenceName_k_u_BackingField; // 0x10
    ::Il2CppObject* LGAOOKPFIMF; // 0x18
    ::Il2CppObject* FDMJKDCBIGK; // 0x20
    ::IFEABBJBIGK* NDKHHBEGDJA; // 0x28
    ::Il2CppObject* GDMJOMLMFGM; // 0x30
    ::CAIMPDABHBE__ExecuteState DMPNOBIEINP; // 0x38
    ::System::Boolean DMGHDNNCNFJ; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5318C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SequenceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SequenceName { static constexpr ::std::uintptr_t rva = 0xD531700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SequenceName"; using Fn = Fn_get_SequenceName; };
    ::System::String* get_SequenceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_GET_SEQUENCENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_GET_SEQUENCENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SequenceName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SequenceName { static constexpr ::std::uintptr_t rva = 0xD531710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SequenceName"; using Fn = Fn_set_SequenceName; };
    ::System::Void set_SequenceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_SET_SEQUENCENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_SET_SEQUENCENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKPDIOHFEAM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKPDIOHFEAM { static constexpr ::std::uintptr_t rva = 0xD531720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPDIOHFEAM"; using Fn = Fn_LKPDIOHFEAM; };
    ::System::Int32 LKPDIOHFEAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_LKPDIOHFEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_LKPDIOHFEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCKDNNGALEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCKDNNGALEO { static constexpr ::std::uintptr_t rva = 0xD531770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCKDNNGALEO"; using Fn = Fn_JCKDNNGALEO; };
    ::System::Boolean JCKDNNGALEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_JCKDNNGALEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_JCKDNNGALEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MADDJGJFAIE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MADDJGJFAIE { static constexpr ::std::uintptr_t rva = 0xD531780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADDJGJFAIE"; using Fn = Fn_MADDJGJFAIE; };
    ::System::Int32 MADDJGJFAIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_MADDJGJFAIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_MADDJGJFAIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFABDJNLED = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBFABDJNLED { static constexpr ::std::uintptr_t rva = 0xD531790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFABDJNLED"; using Fn = Fn_OBFABDJNLED; };
    ::System::Int32 OBFABDJNLED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_OBFABDJNLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_OBFABDJNLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFNJCIIHEFA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFNJCIIHEFA { static constexpr ::std::uintptr_t rva = 0xD5317E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNJCIIHEFA"; using Fn = Fn_JFNJCIIHEFA; };
    ::System::Int32 JFNJCIIHEFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_JFNJCIIHEFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_JFNJCIIHEFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CAIMPDABHBE* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD531990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CAIMPDABHBE* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAIMPDABHBE* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0xD531A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::System::Void FGLGLHDAEDE(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_FGLGLHDAEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_FGLGLHDAEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGLGLHDAEDE(::IFEABBJBIGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD531B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xD531F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD532090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD5322D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_MEBHJPIPJJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEBHJPIPJJH { static constexpr ::std::uintptr_t rva = 0xD5320E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEBHJPIPJJH"; using Fn = Fn_MEBHJPIPJJH; };
    ::System::Void MEBHJPIPJJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_MEBHJPIPJJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_MEBHJPIPJJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHNOBMJHAHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHNOBMJHAHP { static constexpr ::std::uintptr_t rva = 0xD532380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNOBMJHAHP"; using Fn = Fn_MHNOBMJHAHP; };
    ::System::Void MHNOBMJHAHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_MHNOBMJHAHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_MHNOBMJHAHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCLHOPAPFAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCLHOPAPFAC { static constexpr ::std::uintptr_t rva = 0xD531D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLHOPAPFAC"; using Fn = Fn_HCLHOPAPFAC; };
    ::System::Void HCLHOPAPFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_HCLHOPAPFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_HCLHOPAPFAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPCPNGPJAJB = ::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPCPNGPJAJB { static constexpr ::std::uintptr_t rva = 0xD5328E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCPNGPJAJB"; using Fn = Fn_KPCPNGPJAJB; };
    ::System::Void KPCPNGPJAJB(::IFEABBJBIGK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAIMPDABHBE_KPCPNGPJAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAIMPDABHBE_KPCPNGPJAJB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAIMPDABHBE) == 0x40, "CAIMPDABHBE size mismatch");
static_assert(offsetof(CAIMPDABHBE, m_SequenceName_k_u_BackingField) == 0x10, "CAIMPDABHBE.m_SequenceName_k_u_BackingField offset mismatch");
static_assert(offsetof(CAIMPDABHBE, LGAOOKPFIMF) == 0x18, "CAIMPDABHBE.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(CAIMPDABHBE, FDMJKDCBIGK) == 0x20, "CAIMPDABHBE.FDMJKDCBIGK offset mismatch");
static_assert(offsetof(CAIMPDABHBE, NDKHHBEGDJA) == 0x28, "CAIMPDABHBE.NDKHHBEGDJA offset mismatch");
static_assert(offsetof(CAIMPDABHBE, GDMJOMLMFGM) == 0x30, "CAIMPDABHBE.GDMJOMLMFGM offset mismatch");
static_assert(offsetof(CAIMPDABHBE, DMPNOBIEINP) == 0x38, "CAIMPDABHBE.DMPNOBIEINP offset mismatch");
static_assert(offsetof(CAIMPDABHBE, DMGHDNNCNFJ) == 0x3C, "CAIMPDABHBE.DMGHDNNCNFJ offset mismatch");
UNITYSDK_DIAG_POP
