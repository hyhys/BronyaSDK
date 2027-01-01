#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOBCDAJAKGC_CTOR_OFFSET UNITYSDK_OFFSET(0xD138210)
#define BOBCDAJAKGC_GET_BATTLEPOWER_OFFSET UNITYSDK_OFFSET(0xD1381A0)
#define BOBCDAJAKGC_GET_CAPTAINNUM_OFFSET UNITYSDK_OFFSET(0xD1381B0)
#define BOBCDAJAKGC_GET_CHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD1381C0)
#define BOBCDAJAKGC_GET_ISFINALACTFINISHED_OFFSET UNITYSDK_OFFSET(0xD1381D0)
#define BOBCDAJAKGC_SET_ISFINALACTFINISHED_OFFSET UNITYSDK_OFFSET(0xD1381E0)
#define BOBCDAJAKGC_GET_METCHARACTERCOUNT_OFFSET UNITYSDK_OFFSET(0xD1381F0)
#define BOBCDAJAKGC_GET_TOPPARTICIPATEDAVATARS_OFFSET UNITYSDK_OFFSET(0xD138200)

namespace offsets {
struct BOBCDAJAKGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78709u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TopParticipatedAvatars_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MetCharacterCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChapterIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CaptainNum_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinalActFinished_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_BattlePower_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD138210u;
    static constexpr ::std::uintptr_t kRva_get_BattlePower = 0xD1381A0u;
    static constexpr ::std::uintptr_t kRva_get_CaptainNum = 0xD1381B0u;
    static constexpr ::std::uintptr_t kRva_get_ChapterIndex = 0xD1381C0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinalActFinished = 0xD1381D0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinalActFinished = 0xD1381E0u;
    static constexpr ::std::uintptr_t kRva_get_MetCharacterCount = 0xD1381F0u;
    static constexpr ::std::uintptr_t kRva_get_TopParticipatedAvatars = 0xD138200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOBCDAJAKGC_TypeDefinitionIndex = 78709u;
#pragma pack(push, 1)
class BOBCDAJAKGC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_TopParticipatedAvatars_k_u_BackingField; // 0x10
    ::System::UInt32 m_MetCharacterCount_k_u_BackingField; // 0x18
    ::System::UInt32 m_ChapterIndex_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CaptainNum_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFinalActFinished_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt64 m_BattlePower_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJMHIDMOBMB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD138210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJMHIDMOBMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJMHIDMOBMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattlePower = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlePower { static constexpr ::std::uintptr_t rva = 0xD1381A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlePower"; using Fn = Fn_get_BattlePower; };
    ::System::UInt64 get_BattlePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_GET_BATTLEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_GET_BATTLEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaptainNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaptainNum { static constexpr ::std::uintptr_t rva = 0xD1381B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaptainNum"; using Fn = Fn_get_CaptainNum; };
    ::System::UInt32 get_CaptainNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_GET_CAPTAINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_GET_CAPTAINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterIndex { static constexpr ::std::uintptr_t rva = 0xD1381C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterIndex"; using Fn = Fn_get_ChapterIndex; };
    ::System::UInt32 get_ChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_GET_CHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_GET_CHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinalActFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinalActFinished { static constexpr ::std::uintptr_t rva = 0xD1381D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinalActFinished"; using Fn = Fn_get_IsFinalActFinished; };
    ::System::Boolean get_IsFinalActFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_GET_ISFINALACTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_GET_ISFINALACTFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinalActFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinalActFinished { static constexpr ::std::uintptr_t rva = 0xD1381E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinalActFinished"; using Fn = Fn_set_IsFinalActFinished; };
    ::System::Void set_IsFinalActFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_SET_ISFINALACTFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_SET_ISFINALACTFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MetCharacterCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetCharacterCount { static constexpr ::std::uintptr_t rva = 0xD1381F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MetCharacterCount"; using Fn = Fn_get_MetCharacterCount; };
    ::System::UInt32 get_MetCharacterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_GET_METCHARACTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_GET_METCHARACTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopParticipatedAvatars = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopParticipatedAvatars { static constexpr ::std::uintptr_t rva = 0xD138200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopParticipatedAvatars"; using Fn = Fn_get_TopParticipatedAvatars; };
    ::Il2CppList<::System::String*>* get_TopParticipatedAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOBCDAJAKGC_GET_TOPPARTICIPATEDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOBCDAJAKGC_GET_TOPPARTICIPATEDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOBCDAJAKGC) == 0x30, "BOBCDAJAKGC size mismatch");
static_assert(offsetof(BOBCDAJAKGC, m_TopParticipatedAvatars_k_u_BackingField) == 0x10, "BOBCDAJAKGC.m_TopParticipatedAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBCDAJAKGC, m_MetCharacterCount_k_u_BackingField) == 0x18, "BOBCDAJAKGC.m_MetCharacterCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBCDAJAKGC, m_ChapterIndex_k_u_BackingField) == 0x1C, "BOBCDAJAKGC.m_ChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBCDAJAKGC, m_CaptainNum_k_u_BackingField) == 0x20, "BOBCDAJAKGC.m_CaptainNum_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBCDAJAKGC, m_IsFinalActFinished_k_u_BackingField) == 0x24, "BOBCDAJAKGC.m_IsFinalActFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(BOBCDAJAKGC, m_BattlePower_k_u_BackingField) == 0x28, "BOBCDAJAKGC.m_BattlePower_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
