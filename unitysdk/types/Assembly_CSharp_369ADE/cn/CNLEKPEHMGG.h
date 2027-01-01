#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNLEKPEHMGG_CTOR_OFFSET UNITYSDK_OFFSET(0xEFFB290)
#define CNLEKPEHMGG_PDHECJOBCLP_OFFSET UNITYSDK_OFFSET(0xEFFB2A0)
#define CNLEKPEHMGG_AJHLPHIJODA_OFFSET UNITYSDK_OFFSET(0xEFFB2F0)
#define CNLEKPEHMGG_GET_ONGOINGLEVELID_OFFSET UNITYSDK_OFFSET(0xEFFBBA0)
#define CNLEKPEHMGG_SET_ONGOINGLEVELID_OFFSET UNITYSDK_OFFSET(0xEFFBBB0)

namespace offsets {
struct CNLEKPEHMGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87644u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OngoingLevelID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFFB290u;
    static constexpr ::std::uintptr_t kRva_PDHECJOBCLP = 0xEFFB2A0u;
    static constexpr ::std::uintptr_t kRva_AJHLPHIJODA = 0xEFFB2F0u;
    static constexpr ::std::uintptr_t kRva_get_OngoingLevelID = 0xEFFBBA0u;
    static constexpr ::std::uintptr_t kRva_set_OngoingLevelID = 0xEFFBBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNLEKPEHMGG_TypeDefinitionIndex = 87644u;
#pragma pack(push, 1)
class CNLEKPEHMGG : public ::Il2CppObject {
public:
    using u_u_c = ::CNLEKPEHMGG__u_u_c;
    ::System::UInt32 m_OngoingLevelID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFFB290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEKPEHMGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEKPEHMGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDHECJOBCLP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDHECJOBCLP { static constexpr ::std::uintptr_t rva = 0xEFFB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHECJOBCLP"; using Fn = Fn_PDHECJOBCLP; };
    ::System::Void PDHECJOBCLP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEKPEHMGG_PDHECJOBCLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEKPEHMGG_PDHECJOBCLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJHLPHIJODA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AJHLPHIJODA { static constexpr ::std::uintptr_t rva = 0xEFFB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHLPHIJODA"; using Fn = Fn_AJHLPHIJODA; };
    ::Il2CppObject* AJHLPHIJODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEKPEHMGG_AJHLPHIJODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEKPEHMGG_AJHLPHIJODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OngoingLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OngoingLevelID { static constexpr ::std::uintptr_t rva = 0xEFFBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OngoingLevelID"; using Fn = Fn_get_OngoingLevelID; };
    ::System::UInt32 get_OngoingLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEKPEHMGG_GET_ONGOINGLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEKPEHMGG_GET_ONGOINGLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OngoingLevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OngoingLevelID { static constexpr ::std::uintptr_t rva = 0xEFFBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OngoingLevelID"; using Fn = Fn_set_OngoingLevelID; };
    ::System::Void set_OngoingLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNLEKPEHMGG_SET_ONGOINGLEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNLEKPEHMGG_SET_ONGOINGLEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNLEKPEHMGG) == 0x18, "CNLEKPEHMGG size mismatch");
static_assert(offsetof(CNLEKPEHMGG, m_OngoingLevelID_k_u_BackingField) == 0x10, "CNLEKPEHMGG.m_OngoingLevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
