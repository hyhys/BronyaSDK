#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJIKNDKJDLG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8019F0)
#define BJIKNDKJDLG_NNAOOIACHHL_OFFSET UNITYSDK_OFFSET(0xC802520)
#define BJIKNDKJDLG_ICKDIPMOMMI_OFFSET UNITYSDK_OFFSET(0xC802560)
#define BJIKNDKJDLG_GET_FRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0xC8025A0)
#define BJIKNDKJDLG_GET_SELF_OFFSET UNITYSDK_OFFSET(0xC8025B0)
#define BJIKNDKJDLG_GET_HASSELFRECORD_OFFSET UNITYSDK_OFFSET(0xC8025C0)
#define BJIKNDKJDLG_GET_SELFRANK_OFFSET UNITYSDK_OFFSET(0xC8025D0)
#define BJIKNDKJDLG_GET_SURPASSEDFRIENDCOUNT_OFFSET UNITYSDK_OFFSET(0xC8025E0)
#define BJIKNDKJDLG_CGPACDMMGLI_OFFSET UNITYSDK_OFFSET(0xC8022E0)
#define BJIKNDKJDLG_OPOPFDFJIAE_OFFSET UNITYSDK_OFFSET(0xC802830)
#define BJIKNDKJDLG_LCEAFLLCDGN_OFFSET UNITYSDK_OFFSET(0xC8025F0)

namespace offsets {
struct BJIKNDKJDLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87526u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHANNCMGJHA = 0x10u;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x18u;
    static constexpr ::std::size_t kField_m_Self_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FriendCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HasSelfRecord_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SelfRank_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SurpassedFriendCount_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8019F0u;
    static constexpr ::std::uintptr_t kRva_NNAOOIACHHL = 0xC802520u;
    static constexpr ::std::uintptr_t kRva_ICKDIPMOMMI = 0xC802560u;
    static constexpr ::std::uintptr_t kRva_get_FriendCount = 0xC8025A0u;
    static constexpr ::std::uintptr_t kRva_get_Self = 0xC8025B0u;
    static constexpr ::std::uintptr_t kRva_get_HasSelfRecord = 0xC8025C0u;
    static constexpr ::std::uintptr_t kRva_get_SelfRank = 0xC8025D0u;
    static constexpr ::std::uintptr_t kRva_get_SurpassedFriendCount = 0xC8025E0u;
    static constexpr ::std::uintptr_t kRva_CGPACDMMGLI = 0xC8022E0u;
    static constexpr ::std::uintptr_t kRva_OPOPFDFJIAE = 0xC802830u;
    static constexpr ::std::uintptr_t kRva_LCEAFLLCDGN = 0xC8025F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIKNDKJDLG_TypeDefinitionIndex = 87526u;
#pragma pack(push, 1)
class BJIKNDKJDLG : public ::Il2CppObject {
public:
    using u_u_O = ::BJIKNDKJDLG__u_u_O;
    ::Il2CppList<::System::UInt32>* MHANNCMGJHA; // 0x10
    ::Il2CppList<::EBHGHFIKCOD*>* MEEPDDMNLCH; // 0x18
    ::EBHGHFIKCOD* m_Self_k_u_BackingField; // 0x20
    ::System::Int32 m_FriendCount_k_u_BackingField; // 0x28
    ::System::Boolean m_HasSelfRecord_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_SelfRank_k_u_BackingField; // 0x30
    ::System::UInt32 m_SurpassedFriendCount_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::EBHGHFIKCOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8019F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::EBHGHFIKCOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::EBHGHFIKCOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNAOOIACHHL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NNAOOIACHHL { static constexpr ::std::uintptr_t rva = 0xC802520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNAOOIACHHL"; using Fn = Fn_NNAOOIACHHL; };
    ::Il2CppObject* NNAOOIACHHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_NNAOOIACHHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_NNAOOIACHHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICKDIPMOMMI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ICKDIPMOMMI { static constexpr ::std::uintptr_t rva = 0xC802560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKDIPMOMMI"; using Fn = Fn_ICKDIPMOMMI; };
    ::Il2CppObject* ICKDIPMOMMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_ICKDIPMOMMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_ICKDIPMOMMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendCount { static constexpr ::std::uintptr_t rva = 0xC8025A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendCount"; using Fn = Fn_get_FriendCount; };
    ::System::Int32 get_FriendCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_GET_FRIENDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_GET_FRIENDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Self = ::EBHGHFIKCOD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Self { static constexpr ::std::uintptr_t rva = 0xC8025B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Self"; using Fn = Fn_get_Self; };
    ::EBHGHFIKCOD* get_Self(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_GET_SELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBHGHFIKCOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_GET_SELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSelfRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSelfRecord { static constexpr ::std::uintptr_t rva = 0xC8025C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSelfRecord"; using Fn = Fn_get_HasSelfRecord; };
    ::System::Boolean get_HasSelfRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_GET_HASSELFRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_GET_HASSELFRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfRank { static constexpr ::std::uintptr_t rva = 0xC8025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfRank"; using Fn = Fn_get_SelfRank; };
    ::System::UInt32 get_SelfRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_GET_SELFRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_GET_SELFRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurpassedFriendCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurpassedFriendCount { static constexpr ::std::uintptr_t rva = 0xC8025E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurpassedFriendCount"; using Fn = Fn_get_SurpassedFriendCount; };
    ::System::UInt32 get_SurpassedFriendCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_GET_SURPASSEDFRIENDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_GET_SURPASSEDFRIENDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGPACDMMGLI = ::Il2CppList<::System::UInt32>* (*)(::Il2CppList<::EBHGHFIKCOD*>*, const ::MethodInfo*);
    struct Hook_CGPACDMMGLI { static constexpr ::std::uintptr_t rva = 0xC8022E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGPACDMMGLI"; using Fn = Fn_CGPACDMMGLI; };
    static ::Il2CppList<::System::UInt32>* CGPACDMMGLI(::Il2CppList<::EBHGHFIKCOD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_CGPACDMMGLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::Il2CppList<::EBHGHFIKCOD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_CGPACDMMGLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OPOPFDFJIAE = ::System::Int32 (*)(::EBHGHFIKCOD*, ::EBHGHFIKCOD*, const ::MethodInfo*);
    struct Hook_OPOPFDFJIAE { static constexpr ::std::uintptr_t rva = 0xC802830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPOPFDFJIAE"; using Fn = Fn_OPOPFDFJIAE; };
    static ::System::Int32 OPOPFDFJIAE(::EBHGHFIKCOD* a1, ::EBHGHFIKCOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_OPOPFDFJIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::EBHGHFIKCOD*, ::EBHGHFIKCOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_OPOPFDFJIAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LCEAFLLCDGN = ::System::Int32 (*)(::EBHGHFIKCOD*, ::EBHGHFIKCOD*, const ::MethodInfo*);
    struct Hook_LCEAFLLCDGN { static constexpr ::std::uintptr_t rva = 0xC8025F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEAFLLCDGN"; using Fn = Fn_LCEAFLLCDGN; };
    static ::System::Int32 LCEAFLLCDGN(::EBHGHFIKCOD* a1, ::EBHGHFIKCOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIKNDKJDLG_LCEAFLLCDGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::EBHGHFIKCOD*, ::EBHGHFIKCOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIKNDKJDLG_LCEAFLLCDGN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIKNDKJDLG) == 0x38, "BJIKNDKJDLG size mismatch");
static_assert(offsetof(BJIKNDKJDLG, MHANNCMGJHA) == 0x10, "BJIKNDKJDLG.MHANNCMGJHA offset mismatch");
static_assert(offsetof(BJIKNDKJDLG, MEEPDDMNLCH) == 0x18, "BJIKNDKJDLG.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(BJIKNDKJDLG, m_Self_k_u_BackingField) == 0x20, "BJIKNDKJDLG.m_Self_k_u_BackingField offset mismatch");
static_assert(offsetof(BJIKNDKJDLG, m_FriendCount_k_u_BackingField) == 0x28, "BJIKNDKJDLG.m_FriendCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BJIKNDKJDLG, m_HasSelfRecord_k_u_BackingField) == 0x2C, "BJIKNDKJDLG.m_HasSelfRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(BJIKNDKJDLG, m_SelfRank_k_u_BackingField) == 0x30, "BJIKNDKJDLG.m_SelfRank_k_u_BackingField offset mismatch");
static_assert(offsetof(BJIKNDKJDLG, m_SurpassedFriendCount_k_u_BackingField) == 0x34, "BJIKNDKJDLG.m_SurpassedFriendCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
