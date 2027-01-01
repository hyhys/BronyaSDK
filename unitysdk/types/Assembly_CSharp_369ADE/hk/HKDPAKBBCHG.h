#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKDPAKBBCHG_JLLDNBNAGEA_OFFSET UNITYSDK_OFFSET(0x1780D4C0)
#define HKDPAKBBCHG_DPHJGNFIJLD_OFFSET UNITYSDK_OFFSET(0x1780D5E0)
#define HKDPAKBBCHG_FBKBJBCIIBA_OFFSET UNITYSDK_OFFSET(0x1780D760)
#define HKDPAKBBCHG_ABONHPHIEIF_OFFSET UNITYSDK_OFFSET(0x1780D8E0)
#define HKDPAKBBCHG_IDOOOMEEONE_OFFSET UNITYSDK_OFFSET(0x1780D920)
#define HKDPAKBBCHG_FEDELADGGLK_OFFSET UNITYSDK_OFFSET(0x1780D960)
#define HKDPAKBBCHG_AEPEMCLCJOC_OFFSET UNITYSDK_OFFSET(0x1780DD90)
#define HKDPAKBBCHG_EMCOKPMLKBC_OFFSET UNITYSDK_OFFSET(0x1780D9A0)
#define HKDPAKBBCHG_IFLNIIIFBFB_OFFSET UNITYSDK_OFFSET(0x1780DC70)

namespace offsets {
struct HKDPAKBBCHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JLLDNBNAGEA = 0x1780D4C0u;
    static constexpr ::std::uintptr_t kRva_DPHJGNFIJLD = 0x1780D5E0u;
    static constexpr ::std::uintptr_t kRva_FBKBJBCIIBA = 0x1780D760u;
    static constexpr ::std::uintptr_t kRva_ABONHPHIEIF = 0x1780D8E0u;
    static constexpr ::std::uintptr_t kRva_IDOOOMEEONE = 0x1780D920u;
    static constexpr ::std::uintptr_t kRva_FEDELADGGLK = 0x1780D960u;
    static constexpr ::std::uintptr_t kRva_AEPEMCLCJOC = 0x1780DD90u;
    static constexpr ::std::uintptr_t kRva_EMCOKPMLKBC = 0x1780D9A0u;
    static constexpr ::std::uintptr_t kRva_IFLNIIIFBFB = 0x1780DC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKDPAKBBCHG_TypeDefinitionIndex = 64860u;
#pragma pack(push, 1)
class HKDPAKBBCHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLLDNBNAGEA = ::System::Boolean (*)(::RPG::GameCore::AlleyDeskTalkRow*, const ::MethodInfo*);
    struct Hook_JLLDNBNAGEA { static constexpr ::std::uintptr_t rva = 0x1780D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLLDNBNAGEA"; using Fn = Fn_JLLDNBNAGEA; };
    static ::System::Boolean JLLDNBNAGEA(::RPG::GameCore::AlleyDeskTalkRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_JLLDNBNAGEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AlleyDeskTalkRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_JLLDNBNAGEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPHJGNFIJLD = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPHJGNFIJLD { static constexpr ::std::uintptr_t rva = 0x1780D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHJGNFIJLD"; using Fn = Fn_DPHJGNFIJLD; };
    static ::System::Boolean DPHJGNFIJLD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_DPHJGNFIJLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_DPHJGNFIJLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FBKBJBCIIBA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FBKBJBCIIBA { static constexpr ::std::uintptr_t rva = 0x1780D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBKBJBCIIBA"; using Fn = Fn_FBKBJBCIIBA; };
    static ::System::Boolean FBKBJBCIIBA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_FBKBJBCIIBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_FBKBJBCIIBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABONHPHIEIF = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ABONHPHIEIF { static constexpr ::std::uintptr_t rva = 0x1780D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABONHPHIEIF"; using Fn = Fn_ABONHPHIEIF; };
    static ::System::Boolean ABONHPHIEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_ABONHPHIEIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_ABONHPHIEIF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IDOOOMEEONE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IDOOOMEEONE { static constexpr ::std::uintptr_t rva = 0x1780D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDOOOMEEONE"; using Fn = Fn_IDOOOMEEONE; };
    static ::System::Boolean IDOOOMEEONE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_IDOOOMEEONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_IDOOOMEEONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FEDELADGGLK = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_FEDELADGGLK { static constexpr ::std::uintptr_t rva = 0x1780D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDELADGGLK"; using Fn = Fn_FEDELADGGLK; };
    static ::System::Boolean FEDELADGGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_FEDELADGGLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_FEDELADGGLK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AEPEMCLCJOC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AEPEMCLCJOC { static constexpr ::std::uintptr_t rva = 0x1780DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPEMCLCJOC"; using Fn = Fn_AEPEMCLCJOC; };
    static ::System::Boolean AEPEMCLCJOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_AEPEMCLCJOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_AEPEMCLCJOC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EMCOKPMLKBC = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EMCOKPMLKBC { static constexpr ::std::uintptr_t rva = 0x1780D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCOKPMLKBC"; using Fn = Fn_EMCOKPMLKBC; };
    static ::System::Boolean EMCOKPMLKBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_EMCOKPMLKBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_EMCOKPMLKBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFLNIIIFBFB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IFLNIIIFBFB { static constexpr ::std::uintptr_t rva = 0x1780DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLNIIIFBFB"; using Fn = Fn_IFLNIIIFBFB; };
    static ::System::Boolean IFLNIIIFBFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKDPAKBBCHG_IFLNIIIFBFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKDPAKBBCHG_IFLNIIIFBFB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKDPAKBBCHG) == 0x10, "HKDPAKBBCHG size mismatch");
UNITYSDK_DIAG_POP
