#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCLGAONFCME_CTOR_OFFSET UNITYSDK_OFFSET(0x17105930)
#define FCLGAONFCME_GET_ID_OFFSET UNITYSDK_OFFSET(0x17105940)
#define FCLGAONFCME_SET_ID_OFFSET UNITYSDK_OFFSET(0x17105950)
#define FCLGAONFCME_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0x17105960)
#define FCLGAONFCME_SET_QUESTID_OFFSET UNITYSDK_OFFSET(0x17105970)
#define FCLGAONFCME_GET_SORTVALUE_OFFSET UNITYSDK_OFFSET(0x17105980)
#define FCLGAONFCME_SET_SORTVALUE_OFFSET UNITYSDK_OFFSET(0x17105990)
#define FCLGAONFCME_ENGEHBPCHHA_OFFSET UNITYSDK_OFFSET(0x171059A0)
#define FCLGAONFCME_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x17105A40)
#define FCLGAONFCME_MCEBLOPBMON_OFFSET UNITYSDK_OFFSET(0x17105AA0)

namespace offsets {
struct FCLGAONFCME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70117u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SortValue_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17105930u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x17105940u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x17105950u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0x17105960u;
    static constexpr ::std::uintptr_t kRva_set_QuestID = 0x17105970u;
    static constexpr ::std::uintptr_t kRva_get_SortValue = 0x17105980u;
    static constexpr ::std::uintptr_t kRva_set_SortValue = 0x17105990u;
    static constexpr ::std::uintptr_t kRva_ENGEHBPCHHA = 0x171059A0u;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0x17105A40u;
    static constexpr ::std::uintptr_t kRva_MCEBLOPBMON = 0x17105AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCLGAONFCME_TypeDefinitionIndex = 70117u;
#pragma pack(push, 1)
class FCLGAONFCME : public ::Il2CppObject {
public:
    ::System::UInt32 m_QuestID_k_u_BackingField; // 0x10
    ::System::UInt32 m_SortValue_k_u_BackingField; // 0x14
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17105930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x17105940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x17105950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0x17105960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_QuestID { static constexpr ::std::uintptr_t rva = 0x17105970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestID"; using Fn = Fn_set_QuestID; };
    ::System::Void set_QuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_SET_QUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_SET_QUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortValue { static constexpr ::std::uintptr_t rva = 0x17105980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortValue"; using Fn = Fn_get_SortValue; };
    ::System::UInt32 get_SortValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_GET_SORTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_GET_SORTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SortValue { static constexpr ::std::uintptr_t rva = 0x17105990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortValue"; using Fn = Fn_set_SortValue; };
    ::System::Void set_SortValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_SET_SORTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_SET_SORTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENGEHBPCHHA = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_ENGEHBPCHHA { static constexpr ::std::uintptr_t rva = 0x171059A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGEHBPCHHA"; using Fn = Fn_ENGEHBPCHHA; };
    ::RPG::Client::QuestData* ENGEHBPCHHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_ENGEHBPCHHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_ENGEHBPCHHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBENBABCOGB = ::AKFLCCJFKNF (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0x17105A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::AKFLCCJFKNF JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKFLCCJFKNF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCEBLOPBMON = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MCEBLOPBMON { static constexpr ::std::uintptr_t rva = 0x17105AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEBLOPBMON"; using Fn = Fn_MCEBLOPBMON; };
    ::System::UInt32 MCEBLOPBMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCLGAONFCME_MCEBLOPBMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCLGAONFCME_MCEBLOPBMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCLGAONFCME) == 0x20, "FCLGAONFCME size mismatch");
static_assert(offsetof(FCLGAONFCME, m_QuestID_k_u_BackingField) == 0x10, "FCLGAONFCME.m_QuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(FCLGAONFCME, m_SortValue_k_u_BackingField) == 0x14, "FCLGAONFCME.m_SortValue_k_u_BackingField offset mismatch");
static_assert(offsetof(FCLGAONFCME, m_ID_k_u_BackingField) == 0x18, "FCLGAONFCME.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
