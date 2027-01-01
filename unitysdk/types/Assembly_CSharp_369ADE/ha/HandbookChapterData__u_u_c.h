#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6C4650)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C4690)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_SETMAINPATHLIST_B_48_0_OFFSET UNITYSDK_OFFSET(0xE6C46A0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_SETMAINPATHLIST_B_48_1_OFFSET UNITYSDK_OFFSET(0xE6C46C0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_ISPROCESSING_B_49_0_OFFSET UNITYSDK_OFFSET(0xE6C46E0)

namespace RPG::Client {
namespace offsets {
struct HandbookChapterData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68731u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_1 = 0x27290u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_49_0 = 0x27298u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x272A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_48_0 = 0x272A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6C4650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C4690u;
    static constexpr ::std::uintptr_t kRva_m_SetMainPathList_b_u_48_0 = 0xE6C46A0u;
    static constexpr ::std::uintptr_t kRva_m_SetMainPathList_b_u_48_1 = 0xE6C46C0u;
    static constexpr ::std::uintptr_t kRva_m_IsProcessing_b_u_49_0 = 0xE6C46E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookChapterData__u_u_c_TypeDefinitionIndex = 68731u;
#pragma pack(push, 1)
class HandbookChapterData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookChapterData__u_u_c_TypeDefinitionIndex, 0x27290u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_49_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookChapterData__u_u_c_TypeDefinitionIndex, 0x27298u));
    }
    [[nodiscard]] static ::RPG::Client::HandbookChapterData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::HandbookChapterData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookChapterData__u_u_c_TypeDefinitionIndex, 0x272A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_48_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HandbookChapterData__u_u_c_TypeDefinitionIndex, 0x272A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6C4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMainPathList_b_u_48_0 = ::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_SetMainPathList_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0xE6C46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetMainPathList>b__48_0"; using Fn = Fn_m_SetMainPathList_b_u_48_0; };
    ::System::Boolean m_SetMainPathList_b_u_48_0(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_SETMAINPATHLIST_B_48_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_SETMAINPATHLIST_B_48_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetMainPathList_b_u_48_1 = ::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_SetMainPathList_b_u_48_1 { static constexpr ::std::uintptr_t rva = 0xE6C46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetMainPathList>b__48_1"; using Fn = Fn_m_SetMainPathList_b_u_48_1; };
    ::System::Boolean m_SetMainPathList_b_u_48_1(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_SETMAINPATHLIST_B_48_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_SETMAINPATHLIST_B_48_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsProcessing_b_u_49_0 = ::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*);
    struct Hook_m_IsProcessing_b_u_49_0 { static constexpr ::std::uintptr_t rva = 0xE6C46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsProcessing>b__49_0"; using Fn = Fn_m_IsProcessing_b_u_49_0; };
    ::System::Boolean m_IsProcessing_b_u_49_0(::RPG::Client::MissionChronicleMainPathData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_ISPROCESSING_B_49_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MissionChronicleMainPathData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_U_U_C_ISPROCESSING_B_49_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookChapterData__u_u_c) == 0x10, "HandbookChapterData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
