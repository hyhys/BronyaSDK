#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDNBNNIBDNF_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF5FB0)
#define CDNBNNIBDNF_GET_TALKGROUPID_OFFSET UNITYSDK_OFFSET(0xDAF5FC0)
#define CDNBNNIBDNF_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0xDAF5FD0)
#define CDNBNNIBDNF_COAHELMPGLI_OFFSET UNITYSDK_OFFSET(0xDAF5FE0)

namespace offsets {
struct CDNBNNIBDNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalkGroupId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF5FB0u;
    static constexpr ::std::uintptr_t kRva_get_TalkGroupId = 0xDAF5FC0u;
    static constexpr ::std::uintptr_t kRva_get_Entries = 0xDAF5FD0u;
    static constexpr ::std::uintptr_t kRva_COAHELMPGLI = 0xDAF5FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDNBNNIBDNF_TypeDefinitionIndex = 78308u;
#pragma pack(push, 1)
class CDNBNNIBDNF : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Entries_k_u_BackingField; // 0x10
    ::System::UInt32 m_TalkGroupId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNBNNIBDNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNBNNIBDNF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TalkGroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkGroupId { static constexpr ::std::uintptr_t rva = 0xDAF5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkGroupId"; using Fn = Fn_get_TalkGroupId; };
    ::System::UInt32 get_TalkGroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNBNNIBDNF_GET_TALKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNBNNIBDNF_GET_TALKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entries { static constexpr ::std::uintptr_t rva = 0xDAF5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entries"; using Fn = Fn_get_Entries; };
    ::Il2CppObject* get_Entries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNBNNIBDNF_GET_ENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNBNNIBDNF_GET_ENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COAHELMPGLI = ::CDNBNNIBDNF* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_COAHELMPGLI { static constexpr ::std::uintptr_t rva = 0xDAF5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COAHELMPGLI"; using Fn = Fn_COAHELMPGLI; };
    static ::CDNBNNIBDNF* COAHELMPGLI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDNBNNIBDNF_COAHELMPGLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDNBNNIBDNF* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDNBNNIBDNF_COAHELMPGLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDNBNNIBDNF) == 0x20, "CDNBNNIBDNF size mismatch");
static_assert(offsetof(CDNBNNIBDNF, m_Entries_k_u_BackingField) == 0x10, "CDNBNNIBDNF.m_Entries_k_u_BackingField offset mismatch");
static_assert(offsetof(CDNBNNIBDNF, m_TalkGroupId_k_u_BackingField) == 0x18, "CDNBNNIBDNF.m_TalkGroupId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
