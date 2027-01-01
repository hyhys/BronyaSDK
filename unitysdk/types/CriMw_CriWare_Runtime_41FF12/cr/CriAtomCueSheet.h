#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExAcbLoader__Status.h"

#define CRIWARE_CRIATOMCUESHEET_CTOR_OFFSET UNITYSDK_OFFSET(0x17E096C0)
#define CRIWARE_CRIATOMCUESHEET_GET_ISLOADING_OFFSET UNITYSDK_OFFSET(0x17E074B0)
#define CRIWARE_CRIATOMCUESHEET_GET_ISERROR_OFFSET UNITYSDK_OFFSET(0x17E0B970)

namespace CriWare {
namespace offsets {
struct CriAtomCueSheet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41566u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_acbFile = 0x18u;
    static constexpr ::std::size_t kField_awbFile = 0x20u;
    static constexpr ::std::size_t kField_acb = 0x28u;
    static constexpr ::std::size_t kField_loaderStatus = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E096C0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoading = 0x17E074B0u;
    static constexpr ::std::uintptr_t kRva_get_IsError = 0x17E0B970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomCueSheet_TypeDefinitionIndex = 41566u;
#pragma pack(push, 1)
class CriAtomCueSheet : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::String* acbFile; // 0x18
    ::System::String* awbFile; // 0x20
    ::CriWare::CriAtomExAcb* acb; // 0x28
    ::CriWare::CriAtomExAcbLoader__Status loaderStatus; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E096C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCUESHEET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCUESHEET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoading { static constexpr ::std::uintptr_t rva = 0x17E074B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoading"; using Fn = Fn_get_IsLoading; };
    ::System::Boolean get_IsLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCUESHEET_GET_ISLOADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCUESHEET_GET_ISLOADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsError { static constexpr ::std::uintptr_t rva = 0x17E0B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsError"; using Fn = Fn_get_IsError; };
    ::System::Boolean get_IsError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCUESHEET_GET_ISERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCUESHEET_GET_ISERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomCueSheet) == 0x38, "CriAtomCueSheet size mismatch");
static_assert(offsetof(CriAtomCueSheet, name) == 0x10, "CriAtomCueSheet.name offset mismatch");
static_assert(offsetof(CriAtomCueSheet, acbFile) == 0x18, "CriAtomCueSheet.acbFile offset mismatch");
static_assert(offsetof(CriAtomCueSheet, awbFile) == 0x20, "CriAtomCueSheet.awbFile offset mismatch");
static_assert(offsetof(CriAtomCueSheet, acb) == 0x28, "CriAtomCueSheet.acb offset mismatch");
static_assert(offsetof(CriAtomCueSheet, loaderStatus) == 0x30, "CriAtomCueSheet.loaderStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
