#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIEGHFAGMGH_ELBDEBBHPDM_OFFSET UNITYSDK_OFFSET(0xD3A3090)
#define PIEGHFAGMGH_BJMCAOMINGI_OFFSET UNITYSDK_OFFSET(0xD3A31E0)
#define PIEGHFAGMGH_EJIAKJJEDCE_OFFSET UNITYSDK_OFFSET(0xD3A3280)
#define PIEGHFAGMGH_NLBMJMACJLC_OFFSET UNITYSDK_OFFSET(0xD3A33D0)
#define PIEGHFAGMGH_PJDMGODCIJK_OFFSET UNITYSDK_OFFSET(0xD3A35A0)
#define PIEGHFAGMGH_MEMIHEGEKPP_OFFSET UNITYSDK_OFFSET(0xD3A3690)
#define PIEGHFAGMGH_LKFIIHEDMNO_OFFSET UNITYSDK_OFFSET(0xD3A3130)

namespace offsets {
struct PIEGHFAGMGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ELBDEBBHPDM = 0xD3A3090u;
    static constexpr ::std::uintptr_t kRva_BJMCAOMINGI = 0xD3A31E0u;
    static constexpr ::std::uintptr_t kRva_EJIAKJJEDCE = 0xD3A3280u;
    static constexpr ::std::uintptr_t kRva_NLBMJMACJLC = 0xD3A33D0u;
    static constexpr ::std::uintptr_t kRva_PJDMGODCIJK = 0xD3A35A0u;
    static constexpr ::std::uintptr_t kRva_MEMIHEGEKPP = 0xD3A3690u;
    static constexpr ::std::uintptr_t kRva_LKFIIHEDMNO = 0xD3A3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIEGHFAGMGH_TypeDefinitionIndex = 77125u;
#pragma pack(push, 1)
class PIEGHFAGMGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ELBDEBBHPDM = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELBDEBBHPDM { static constexpr ::std::uintptr_t rva = 0xD3A3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBDEBBHPDM"; using Fn = Fn_ELBDEBBHPDM; };
    static ::System::String* ELBDEBBHPDM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_ELBDEBBHPDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_ELBDEBBHPDM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJMCAOMINGI = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BJMCAOMINGI { static constexpr ::std::uintptr_t rva = 0xD3A31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMCAOMINGI"; using Fn = Fn_BJMCAOMINGI; };
    static ::System::String* BJMCAOMINGI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_BJMCAOMINGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_BJMCAOMINGI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJIAKJJEDCE = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EJIAKJJEDCE { static constexpr ::std::uintptr_t rva = 0xD3A3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJIAKJJEDCE"; using Fn = Fn_EJIAKJJEDCE; };
    static ::System::String* EJIAKJJEDCE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_EJIAKJJEDCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_EJIAKJJEDCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLBMJMACJLC = ::System::Boolean (*)(::System::String*, ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData**, const ::MethodInfo*);
    struct Hook_NLBMJMACJLC { static constexpr ::std::uintptr_t rva = 0xD3A33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLBMJMACJLC"; using Fn = Fn_NLBMJMACJLC; };
    static ::System::Boolean NLBMJMACJLC(::System::String* a1, ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_NLBMJMACJLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_NLBMJMACJLC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJDMGODCIJK = ::System::Boolean (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_PJDMGODCIJK { static constexpr ::std::uintptr_t rva = 0xD3A35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDMGODCIJK"; using Fn = Fn_PJDMGODCIJK; };
    static ::System::Boolean PJDMGODCIJK(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_PJDMGODCIJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_PJDMGODCIJK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEMIHEGEKPP = ::System::Boolean (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayResultData*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_MEMIHEGEKPP { static constexpr ::std::uintptr_t rva = 0xD3A3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMIHEGEKPP"; using Fn = Fn_MEMIHEGEKPP; };
    static ::System::Boolean MEMIHEGEKPP(::RPG::Client::OpenWorld::PVSRuntimeReplayResultData* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_MEMIHEGEKPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayResultData*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_MEMIHEGEKPP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKFIIHEDMNO = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LKFIIHEDMNO { static constexpr ::std::uintptr_t rva = 0xD3A3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFIIHEDMNO"; using Fn = Fn_LKFIIHEDMNO; };
    static ::System::String* LKFIIHEDMNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIEGHFAGMGH_LKFIIHEDMNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIEGHFAGMGH_LKFIIHEDMNO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIEGHFAGMGH) == 0x10, "PIEGHFAGMGH size mismatch");
UNITYSDK_DIAG_POP
