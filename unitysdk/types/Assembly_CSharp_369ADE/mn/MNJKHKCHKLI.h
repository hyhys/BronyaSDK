#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MNJKHKCHKLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA62550)
#define MNJKHKCHKLI_GET_EXAMITEMS_OFFSET UNITYSDK_OFFSET(0xCA61F50)
#define MNJKHKCHKLI_SET_EXAMITEMS_OFFSET UNITYSDK_OFFSET(0xCA61F60)
#define MNJKHKCHKLI_GET_CURRENTEXAMITEM_OFFSET UNITYSDK_OFFSET(0xCA61F70)
#define MNJKHKCHKLI_SET_CURRENTEXAMITEM_OFFSET UNITYSDK_OFFSET(0xCA61F80)
#define MNJKHKCHKLI_MLNBJHAPFML_OFFSET UNITYSDK_OFFSET(0xCA61F90)
#define MNJKHKCHKLI_LCHCCIGGIAD_OFFSET UNITYSDK_OFFSET(0xCA61FE0)
#define MNJKHKCHKLI_BDEIJHFFFEM_OFFSET UNITYSDK_OFFSET(0xCA62080)
#define MNJKHKCHKLI_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xCA62130)
#define MNJKHKCHKLI_ADD_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xCA621E0)
#define MNJKHKCHKLI_REMOVE_EXITHANDLER_OFFSET UNITYSDK_OFFSET(0xCA62240)
#define MNJKHKCHKLI_GGMDOHCNMOC_OFFSET UNITYSDK_OFFSET(0xCA622A0)
#define MNJKHKCHKLI_ACDNHGLFMLH_OFFSET UNITYSDK_OFFSET(0xCA62360)
#define MNJKHKCHKLI_NLKEPPLHHLP_OFFSET UNITYSDK_OFFSET(0xCA62420)
#define MNJKHKCHKLI_KLDGDIIJOOH_OFFSET UNITYSDK_OFFSET(0xCA62480)

namespace offsets {
struct MNJKHKCHKLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84332u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExitHandler = 0x10u;
    static constexpr ::std::size_t kField_MAFCFNIHMFH = 0x18u;
    static constexpr ::std::size_t kField_FFILMBCHEIM = 0x20u;
    static constexpr ::std::size_t kField_m_ExamItems_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_KNOPHJEEPGJ = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentExamItem_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA62550u;
    static constexpr ::std::uintptr_t kRva_get_ExamItems = 0xCA61F50u;
    static constexpr ::std::uintptr_t kRva_set_ExamItems = 0xCA61F60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentExamItem = 0xCA61F70u;
    static constexpr ::std::uintptr_t kRva_set_CurrentExamItem = 0xCA61F80u;
    static constexpr ::std::uintptr_t kRva_MLNBJHAPFML = 0xCA61F90u;
    static constexpr ::std::uintptr_t kRva_LCHCCIGGIAD = 0xCA61FE0u;
    static constexpr ::std::uintptr_t kRva_BDEIJHFFFEM = 0xCA62080u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0xCA62130u;
    static constexpr ::std::uintptr_t kRva_add_ExitHandler = 0xCA621E0u;
    static constexpr ::std::uintptr_t kRva_remove_ExitHandler = 0xCA62240u;
    static constexpr ::std::uintptr_t kRva_GGMDOHCNMOC = 0xCA622A0u;
    static constexpr ::std::uintptr_t kRva_ACDNHGLFMLH = 0xCA62360u;
    static constexpr ::std::uintptr_t kRva_NLKEPPLHHLP = 0xCA62420u;
    static constexpr ::std::uintptr_t kRva_KLDGDIIJOOH = 0xCA62480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNJKHKCHKLI_TypeDefinitionIndex = 84332u;
#pragma pack(push, 1)
class MNJKHKCHKLI : public ::Il2CppObject {
public:
    ::System::Action* ExitHandler; // 0x10
    ::Sofa::Core::SimpleCommand* MAFCFNIHMFH; // 0x18
    ::KCJNGDLDKFG* FFILMBCHEIM; // 0x20
    ::Il2CppObject* m_ExamItems_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* KNOPHJEEPGJ; // 0x30
    ::FKNABMFHPCN* m_CurrentExamItem_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA62550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExamItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamItems { static constexpr ::std::uintptr_t rva = 0xCA61F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExamItems"; using Fn = Fn_get_ExamItems; };
    ::Il2CppObject* get_ExamItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_GET_EXAMITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_GET_EXAMITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExamItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExamItems { static constexpr ::std::uintptr_t rva = 0xCA61F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExamItems"; using Fn = Fn_set_ExamItems; };
    ::System::Void set_ExamItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_SET_EXAMITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_SET_EXAMITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentExamItem = ::FKNABMFHPCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentExamItem { static constexpr ::std::uintptr_t rva = 0xCA61F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentExamItem"; using Fn = Fn_get_CurrentExamItem; };
    ::FKNABMFHPCN* get_CurrentExamItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_GET_CURRENTEXAMITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKNABMFHPCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_GET_CURRENTEXAMITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentExamItem = ::System::Void (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*);
    struct Hook_set_CurrentExamItem { static constexpr ::std::uintptr_t rva = 0xCA61F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentExamItem"; using Fn = Fn_set_CurrentExamItem; };
    ::System::Void set_CurrentExamItem(::FKNABMFHPCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_SET_CURRENTEXAMITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKNABMFHPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_SET_CURRENTEXAMITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLNBJHAPFML = ::FIEEBCKMKDF* (*)(void*, const ::MethodInfo*);
    struct Hook_MLNBJHAPFML { static constexpr ::std::uintptr_t rva = 0xCA61F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNBJHAPFML"; using Fn = Fn_MLNBJHAPFML; };
    ::FIEEBCKMKDF* MLNBJHAPFML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_MLNBJHAPFML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIEEBCKMKDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_MLNBJHAPFML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCHCCIGGIAD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LCHCCIGGIAD { static constexpr ::std::uintptr_t rva = 0xCA61FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHCCIGGIAD"; using Fn = Fn_LCHCCIGGIAD; };
    ::System::String* LCHCCIGGIAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_LCHCCIGGIAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_LCHCCIGGIAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDEIJHFFFEM = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_BDEIJHFFFEM { static constexpr ::std::uintptr_t rva = 0xCA62080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEIJHFFFEM"; using Fn = Fn_BDEIJHFFFEM; };
    ::RPG::Client::TextID BDEIJHFFFEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_BDEIJHFFFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_BDEIJHFFFEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0xCA62130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ExitHandler { static constexpr ::std::uintptr_t rva = 0xCA621E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ExitHandler"; using Fn = Fn_add_ExitHandler; };
    ::System::Void add_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_ADD_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_ADD_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ExitHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ExitHandler { static constexpr ::std::uintptr_t rva = 0xCA62240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ExitHandler"; using Fn = Fn_remove_ExitHandler; };
    ::System::Void remove_ExitHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_REMOVE_EXITHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_REMOVE_EXITHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGMDOHCNMOC = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_GGMDOHCNMOC { static constexpr ::std::uintptr_t rva = 0xCA622A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMDOHCNMOC"; using Fn = Fn_GGMDOHCNMOC; };
    ::CEEGMMCFCBG* GGMDOHCNMOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_GGMDOHCNMOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_GGMDOHCNMOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDNHGLFMLH = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_ACDNHGLFMLH { static constexpr ::std::uintptr_t rva = 0xCA62360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDNHGLFMLH"; using Fn = Fn_ACDNHGLFMLH; };
    ::CEEGMMCFCBG* ACDNHGLFMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_ACDNHGLFMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_ACDNHGLFMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLKEPPLHHLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLKEPPLHHLP { static constexpr ::std::uintptr_t rva = 0xCA62420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKEPPLHHLP"; using Fn = Fn_NLKEPPLHHLP; };
    ::System::Void NLKEPPLHHLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_NLKEPPLHHLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_NLKEPPLHHLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLDGDIIJOOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLDGDIIJOOH { static constexpr ::std::uintptr_t rva = 0xCA62480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDGDIIJOOH"; using Fn = Fn_KLDGDIIJOOH; };
    ::System::Void KLDGDIIJOOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJKHKCHKLI_KLDGDIIJOOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJKHKCHKLI_KLDGDIIJOOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNJKHKCHKLI) == 0x40, "MNJKHKCHKLI size mismatch");
static_assert(offsetof(MNJKHKCHKLI, ExitHandler) == 0x10, "MNJKHKCHKLI.ExitHandler offset mismatch");
static_assert(offsetof(MNJKHKCHKLI, MAFCFNIHMFH) == 0x18, "MNJKHKCHKLI.MAFCFNIHMFH offset mismatch");
static_assert(offsetof(MNJKHKCHKLI, FFILMBCHEIM) == 0x20, "MNJKHKCHKLI.FFILMBCHEIM offset mismatch");
static_assert(offsetof(MNJKHKCHKLI, m_ExamItems_k_u_BackingField) == 0x28, "MNJKHKCHKLI.m_ExamItems_k_u_BackingField offset mismatch");
static_assert(offsetof(MNJKHKCHKLI, KNOPHJEEPGJ) == 0x30, "MNJKHKCHKLI.KNOPHJEEPGJ offset mismatch");
static_assert(offsetof(MNJKHKCHKLI, m_CurrentExamItem_k_u_BackingField) == 0x38, "MNJKHKCHKLI.m_CurrentExamItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
