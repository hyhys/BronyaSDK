#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEGOGKKMBJD_JLHDBGDFFKI_OFFSET UNITYSDK_OFFSET(0x177049A0)
#define HEGOGKKMBJD_KIOAMEEJOPG_OFFSET UNITYSDK_OFFSET(0x177049E0)
#define HEGOGKKMBJD_NOKHDPMPJCH_OFFSET UNITYSDK_OFFSET(0x17704A20)
#define HEGOGKKMBJD_JEIODLBICII_OFFSET UNITYSDK_OFFSET(0x17704A60)
#define HEGOGKKMBJD_KKHOFLGAOBN_OFFSET UNITYSDK_OFFSET(0x17704AA0)
#define HEGOGKKMBJD_FDBCMPEOHCP_OFFSET UNITYSDK_OFFSET(0x17704AF0)

namespace offsets {
struct HEGOGKKMBJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JLHDBGDFFKI = 0x177049A0u;
    static constexpr ::std::uintptr_t kRva_KIOAMEEJOPG = 0x177049E0u;
    static constexpr ::std::uintptr_t kRva_NOKHDPMPJCH = 0x17704A20u;
    static constexpr ::std::uintptr_t kRva_JEIODLBICII = 0x17704A60u;
    static constexpr ::std::uintptr_t kRva_KKHOFLGAOBN = 0x17704AA0u;
    static constexpr ::std::uintptr_t kRva_FDBCMPEOHCP = 0x17704AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEGOGKKMBJD_TypeDefinitionIndex = 62055u;
#pragma pack(push, 1)
class HEGOGKKMBJD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JLHDBGDFFKI = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JLHDBGDFFKI { static constexpr ::std::uintptr_t rva = 0x177049A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHDBGDFFKI"; using Fn = Fn_JLHDBGDFFKI; };
    static ::System::Boolean JLHDBGDFFKI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGOGKKMBJD_JLHDBGDFFKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGOGKKMBJD_JLHDBGDFFKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KIOAMEEJOPG = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KIOAMEEJOPG { static constexpr ::std::uintptr_t rva = 0x177049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIOAMEEJOPG"; using Fn = Fn_KIOAMEEJOPG; };
    static ::System::Boolean KIOAMEEJOPG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGOGKKMBJD_KIOAMEEJOPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGOGKKMBJD_KIOAMEEJOPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOKHDPMPJCH = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NOKHDPMPJCH { static constexpr ::std::uintptr_t rva = 0x17704A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKHDPMPJCH"; using Fn = Fn_NOKHDPMPJCH; };
    static ::System::Boolean NOKHDPMPJCH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGOGKKMBJD_NOKHDPMPJCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGOGKKMBJD_NOKHDPMPJCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEIODLBICII = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JEIODLBICII { static constexpr ::std::uintptr_t rva = 0x17704A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEIODLBICII"; using Fn = Fn_JEIODLBICII; };
    static ::System::Boolean JEIODLBICII(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGOGKKMBJD_JEIODLBICII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGOGKKMBJD_JEIODLBICII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKHOFLGAOBN = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_KKHOFLGAOBN { static constexpr ::std::uintptr_t rva = 0x17704AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHOFLGAOBN"; using Fn = Fn_KKHOFLGAOBN; };
    static ::System::Boolean KKHOFLGAOBN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGOGKKMBJD_KKHOFLGAOBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGOGKKMBJD_KKHOFLGAOBN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FDBCMPEOHCP = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FDBCMPEOHCP { static constexpr ::std::uintptr_t rva = 0x17704AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBCMPEOHCP"; using Fn = Fn_FDBCMPEOHCP; };
    static ::System::Boolean FDBCMPEOHCP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGOGKKMBJD_FDBCMPEOHCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGOGKKMBJD_FDBCMPEOHCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEGOGKKMBJD) == 0x10, "HEGOGKKMBJD size mismatch");
UNITYSDK_DIAG_POP
