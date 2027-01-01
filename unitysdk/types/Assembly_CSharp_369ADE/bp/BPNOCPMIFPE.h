#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define BPNOCPMIFPE_CTOR_OFFSET UNITYSDK_OFFSET(0xD164840)
#define BPNOCPMIFPE_CJIELLPEPPA_OFFSET UNITYSDK_OFFSET(0xD164850)
#define BPNOCPMIFPE_ACBHHJNCOIJ_OFFSET UNITYSDK_OFFSET(0xD164900)
#define BPNOCPMIFPE_MCFFEJIHBHE_OFFSET UNITYSDK_OFFSET(0xD164960)
#define BPNOCPMIFPE_FLFNHMLLBGL_OFFSET UNITYSDK_OFFSET(0xD164B40)
#define BPNOCPMIFPE_IFOPNDPEEMH_OFFSET UNITYSDK_OFFSET(0xD50D7D0)
#define BPNOCPMIFPE_LEHEGDGDJDO_OFFSET UNITYSDK_OFFSET(0xD50D820)
#define BPNOCPMIFPE_EOJPCOKPHHF_OFFSET UNITYSDK_OFFSET(0xD50D880)
#define BPNOCPMIFPE_AALMHLFFNLH_OFFSET UNITYSDK_OFFSET(0xD50D8E0)
#define BPNOCPMIFPE_ALDHKNJCOKK_OFFSET UNITYSDK_OFFSET(0xD50DA90)
#define BPNOCPMIFPE_PNPIEMAIEKJ_OFFSET UNITYSDK_OFFSET(0xD50E060)
#define BPNOCPMIFPE_MGNCOCKAKGG_OFFSET UNITYSDK_OFFSET(0xD50E0E0)
#define BPNOCPMIFPE_ONEJGPCEONL_OFFSET UNITYSDK_OFFSET(0xD50E150)
#define BPNOCPMIFPE_PEONEPGMNEE_OFFSET UNITYSDK_OFFSET(0xD50E580)

namespace offsets {
struct BPNOCPMIFPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65374u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCJODKAPDBK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD164840u;
    static constexpr ::std::uintptr_t kRva_CJIELLPEPPA = 0xD164850u;
    static constexpr int kSlot_CJIELLPEPPA = 6;
    static constexpr ::std::uintptr_t kRva_ACBHHJNCOIJ = 0xD164900u;
    static constexpr int kSlot_ACBHHJNCOIJ = 7;
    static constexpr ::std::uintptr_t kRva_MCFFEJIHBHE = 0xD164960u;
    static constexpr int kSlot_MCFFEJIHBHE = 8;
    static constexpr ::std::uintptr_t kRva_FLFNHMLLBGL = 0xD164B40u;
    static constexpr int kSlot_FLFNHMLLBGL = 9;
    static constexpr ::std::uintptr_t kRva_IFOPNDPEEMH = 0xD50D7D0u;
    static constexpr int kSlot_IFOPNDPEEMH = 13;
    static constexpr ::std::uintptr_t kRva_LEHEGDGDJDO = 0xD50D820u;
    static constexpr int kSlot_LEHEGDGDJDO = 15;
    static constexpr ::std::uintptr_t kRva_EOJPCOKPHHF = 0xD50D880u;
    static constexpr int kSlot_EOJPCOKPHHF = 16;
    static constexpr ::std::uintptr_t kRva_AALMHLFFNLH = 0xD50D8E0u;
    static constexpr ::std::uintptr_t kRva_ALDHKNJCOKK = 0xD50DA90u;
    static constexpr int kSlot_ALDHKNJCOKK = 10;
    static constexpr ::std::uintptr_t kRva_PNPIEMAIEKJ = 0xD50E060u;
    static constexpr int kSlot_PNPIEMAIEKJ = 11;
    static constexpr ::std::uintptr_t kRva_MGNCOCKAKGG = 0xD50E0E0u;
    static constexpr int kSlot_MGNCOCKAKGG = 12;
    static constexpr ::std::uintptr_t kRva_ONEJGPCEONL = 0xD50E150u;
    static constexpr int kSlot_ONEJGPCEONL = 14;
    static constexpr ::std::uintptr_t kRva_PEONEPGMNEE = 0xD50E580u;
    static constexpr int kSlot_PEONEPGMNEE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPNOCPMIFPE_TypeDefinitionIndex = 65374u;
#pragma pack(push, 1)
class BPNOCPMIFPE : public ::BHPMNMMGLHI {
public:
    using u_u_c = ::BPNOCPMIFPE__u_u_c;
    ::EIOCFENBIHO* PCJODKAPDBK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EIOCFENBIHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD164840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EIOCFENBIHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIOCFENBIHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJIELLPEPPA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CJIELLPEPPA { static constexpr ::std::uintptr_t rva = 0xD164850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CJIELLPEPPA"; using Fn = Fn_CJIELLPEPPA; };
    ::System::UInt32 CJIELLPEPPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_CJIELLPEPPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_CJIELLPEPPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CJIELLPEPPA() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACBHHJNCOIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACBHHJNCOIJ { static constexpr ::std::uintptr_t rva = 0xD164900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ACBHHJNCOIJ"; using Fn = Fn_ACBHHJNCOIJ; };
    ::System::Void ACBHHJNCOIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_ACBHHJNCOIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_ACBHHJNCOIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ACBHHJNCOIJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_MCFFEJIHBHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MCFFEJIHBHE { static constexpr ::std::uintptr_t rva = 0xD164960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MCFFEJIHBHE"; using Fn = Fn_MCFFEJIHBHE; };
    ::System::UInt32 MCFFEJIHBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_MCFFEJIHBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_MCFFEJIHBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MCFFEJIHBHE() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FLFNHMLLBGL = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_FLFNHMLLBGL { static constexpr ::std::uintptr_t rva = 0xD164B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FLFNHMLLBGL"; using Fn = Fn_FLFNHMLLBGL; };
    ::Il2CppList<::System::UInt32>* FLFNHMLLBGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_FLFNHMLLBGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_FLFNHMLLBGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_FLFNHMLLBGL() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IFOPNDPEEMH = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_IFOPNDPEEMH { static constexpr ::std::uintptr_t rva = 0xD50D7D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IFOPNDPEEMH"; using Fn = Fn_IFOPNDPEEMH; };
    ::Il2CppList<::System::UInt32>* IFOPNDPEEMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_IFOPNDPEEMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_IFOPNDPEEMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_IFOPNDPEEMH() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LEHEGDGDJDO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LEHEGDGDJDO { static constexpr ::std::uintptr_t rva = 0xD50D820u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LEHEGDGDJDO"; using Fn = Fn_LEHEGDGDJDO; };
    ::System::Boolean LEHEGDGDJDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_LEHEGDGDJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_LEHEGDGDJDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LEHEGDGDJDO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_EOJPCOKPHHF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EOJPCOKPHHF { static constexpr ::std::uintptr_t rva = 0xD50D880u; static constexpr int slot = 16; static constexpr ::std::string_view name = "EOJPCOKPHHF"; using Fn = Fn_EOJPCOKPHHF; };
    ::System::Void EOJPCOKPHHF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_EOJPCOKPHHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_EOJPCOKPHHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EOJPCOKPHHF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_AALMHLFFNLH = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AALMHLFFNLH { static constexpr ::std::uintptr_t rva = 0xD50D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALMHLFFNLH"; using Fn = Fn_AALMHLFFNLH; };
    ::RPG::Client::Promises::IPromise* AALMHLFFNLH(::OIPMNNAHIFP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_AALMHLFFNLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_AALMHLFFNLH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ALDHKNJCOKK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ALDHKNJCOKK { static constexpr ::std::uintptr_t rva = 0xD50DA90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ALDHKNJCOKK"; using Fn = Fn_ALDHKNJCOKK; };
    ::System::Void ALDHKNJCOKK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_ALDHKNJCOKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_ALDHKNJCOKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ALDHKNJCOKK(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PNPIEMAIEKJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNPIEMAIEKJ { static constexpr ::std::uintptr_t rva = 0xD50E060u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PNPIEMAIEKJ"; using Fn = Fn_PNPIEMAIEKJ; };
    ::System::Boolean PNPIEMAIEKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_PNPIEMAIEKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_PNPIEMAIEKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNPIEMAIEKJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MGNCOCKAKGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGNCOCKAKGG { static constexpr ::std::uintptr_t rva = 0xD50E0E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MGNCOCKAKGG"; using Fn = Fn_MGNCOCKAKGG; };
    ::System::Void MGNCOCKAKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_MGNCOCKAKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_MGNCOCKAKGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGNCOCKAKGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ONEJGPCEONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONEJGPCEONL { static constexpr ::std::uintptr_t rva = 0xD50E150u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ONEJGPCEONL"; using Fn = Fn_ONEJGPCEONL; };
    ::System::Void ONEJGPCEONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_ONEJGPCEONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_ONEJGPCEONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ONEJGPCEONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PEONEPGMNEE = ::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEONEPGMNEE { static constexpr ::std::uintptr_t rva = 0xD50E580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PEONEPGMNEE"; using Fn = Fn_PEONEPGMNEE; };
    ::RPG::Client::Promises::IPromise* PEONEPGMNEE(::OIPMNNAHIFP* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPNOCPMIFPE_PEONEPGMNEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::OIPMNNAHIFP*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPNOCPMIFPE_PEONEPGMNEE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_PEONEPGMNEE(::OIPMNNAHIFP* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPNOCPMIFPE) == 0x28, "BPNOCPMIFPE size mismatch");
static_assert(offsetof(BPNOCPMIFPE, PCJODKAPDBK) == 0x20, "BPNOCPMIFPE.PCJODKAPDBK offset mismatch");
UNITYSDK_DIAG_POP
