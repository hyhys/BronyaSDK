#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCFMCBFNLND.h"

#define EBLPAACAJCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1521BED0)
#define EBLPAACAJCK_CHIFHABNNJK_OFFSET UNITYSDK_OFFSET(0x1521BE10)
#define EBLPAACAJCK_GGHFLIPKBNH_OFFSET UNITYSDK_OFFSET(0x1521BF50)
#define EBLPAACAJCK_OCABBBNJKLD_OFFSET UNITYSDK_OFFSET(0x1521C060)
#define EBLPAACAJCK_OCABBBNJKLD_OFFSET_2 UNITYSDK_OFFSET(0x1521C1A0)

namespace offsets {
struct EBLPAACAJCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81937u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPJGFLNKKMI = 0x30u;
    static constexpr ::std::size_t kField_EJCMGGCECEI = 0x38u;
    static constexpr ::std::size_t kField_LJCOKIPHCCN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521BED0u;
    static constexpr ::std::uintptr_t kRva_CHIFHABNNJK = 0x1521BE10u;
    static constexpr ::std::uintptr_t kRva_GGHFLIPKBNH = 0x1521BF50u;
    static constexpr ::std::uintptr_t kRva_OCABBBNJKLD = 0x1521C060u;
    static constexpr ::std::uintptr_t kRva_OCABBBNJKLD_2 = 0x1521C1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBLPAACAJCK_TypeDefinitionIndex = 81937u;
#pragma pack(push, 1)
class EBLPAACAJCK : public ::OCFMCBFNLND {
public:
    ::IACBBGPHHJM* OPJGFLNKKMI; // 0x30
    ::GALEONNOFFJ* EJCMGGCECEI; // 0x38
    ::OMFDCMJIAHG* LJCOKIPHCCN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLPAACAJCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLPAACAJCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHIFHABNNJK = ::NANCDIALIPI* (*)(void*, const ::MethodInfo*);
    struct Hook_CHIFHABNNJK { static constexpr ::std::uintptr_t rva = 0x1521BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHIFHABNNJK"; using Fn = Fn_CHIFHABNNJK; };
    ::NANCDIALIPI* CHIFHABNNJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLPAACAJCK_CHIFHABNNJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NANCDIALIPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLPAACAJCK_CHIFHABNNJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGHFLIPKBNH = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_GGHFLIPKBNH { static constexpr ::std::uintptr_t rva = 0x1521BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHFLIPKBNH"; using Fn = Fn_GGHFLIPKBNH; };
    ::Il2CppList<::KAKADGHNMFK*>* GGHFLIPKBNH(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLPAACAJCK_GGHFLIPKBNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLPAACAJCK_GGHFLIPKBNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCABBBNJKLD = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCABBBNJKLD { static constexpr ::std::uintptr_t rva = 0x1521C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCABBBNJKLD"; using Fn = Fn_OCABBBNJKLD; };
    ::Il2CppList<::KAKADGHNMFK*>* OCABBBNJKLD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLPAACAJCK_OCABBBNJKLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLPAACAJCK_OCABBBNJKLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCABBBNJKLD_2 = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_OCABBBNJKLD_2 { static constexpr ::std::uintptr_t rva = 0x1521C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCABBBNJKLD"; using Fn = Fn_OCABBBNJKLD_2; };
    ::Il2CppList<::KAKADGHNMFK*>* OCABBBNJKLD_2(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBLPAACAJCK_OCABBBNJKLD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBLPAACAJCK_OCABBBNJKLD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBLPAACAJCK) == 0x48, "EBLPAACAJCK size mismatch");
static_assert(offsetof(EBLPAACAJCK, OPJGFLNKKMI) == 0x30, "EBLPAACAJCK.OPJGFLNKKMI offset mismatch");
static_assert(offsetof(EBLPAACAJCK, EJCMGGCECEI) == 0x38, "EBLPAACAJCK.EJCMGGCECEI offset mismatch");
static_assert(offsetof(EBLPAACAJCK, LJCOKIPHCCN) == 0x40, "EBLPAACAJCK.LJCOKIPHCCN offset mismatch");
UNITYSDK_DIAG_POP
