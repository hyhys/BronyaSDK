#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIMKNDFMMMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C2BD0)
#define KIMKNDFMMMF_BBKMHKOHEMC_OFFSET UNITYSDK_OFFSET(0xC3C28A0)

namespace offsets {
struct KIMKNDFMMMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63914u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AuthKey = 0x10u;
    static constexpr ::std::size_t kField_Lang = 0x18u;
    static constexpr ::std::size_t kField_GameBiz = 0x20u;
    static constexpr ::std::size_t kField_Game = 0x28u;
    static constexpr ::std::size_t kField_AuthAppID = 0x30u;
    static constexpr ::std::size_t kField_AuthkeyVer = 0x38u;
    static constexpr ::std::size_t kField_SignType = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_OEHHIIEPDIK = 0x37890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C2BD0u;
    static constexpr ::std::uintptr_t kRva_BBKMHKOHEMC = 0xC3C28A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIMKNDFMMMF_TypeDefinitionIndex = 63914u;
#pragma pack(push, 1)
class KIMKNDFMMMF : public ::Il2CppObject {
public:
    ::System::String* AuthKey; // 0x10
    ::System::String* Lang; // 0x18
    ::System::String* GameBiz; // 0x20
    ::System::String* Game; // 0x28
    ::System::String* AuthAppID; // 0x30
    ::System::Int32 AuthkeyVer; // 0x38
    ::System::Int32 SignType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KIMKNDFMMMF** StaticGet_OEHHIIEPDIK() noexcept {
        return reinterpret_cast<::KIMKNDFMMMF**>(::Il2CppClass::GetStaticFieldFromIndex(KIMKNDFMMMF_TypeDefinitionIndex, 0x37890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMKNDFMMMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMKNDFMMMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBKMHKOHEMC = ::KIMKNDFMMMF* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BBKMHKOHEMC { static constexpr ::std::uintptr_t rva = 0xC3C28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBKMHKOHEMC"; using Fn = Fn_BBKMHKOHEMC; };
    static ::KIMKNDFMMMF* BBKMHKOHEMC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMKNDFMMMF_BBKMHKOHEMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIMKNDFMMMF* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMKNDFMMMF_BBKMHKOHEMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIMKNDFMMMF) == 0x40, "KIMKNDFMMMF size mismatch");
static_assert(offsetof(KIMKNDFMMMF, AuthKey) == 0x10, "KIMKNDFMMMF.AuthKey offset mismatch");
static_assert(offsetof(KIMKNDFMMMF, Lang) == 0x18, "KIMKNDFMMMF.Lang offset mismatch");
static_assert(offsetof(KIMKNDFMMMF, GameBiz) == 0x20, "KIMKNDFMMMF.GameBiz offset mismatch");
static_assert(offsetof(KIMKNDFMMMF, Game) == 0x28, "KIMKNDFMMMF.Game offset mismatch");
static_assert(offsetof(KIMKNDFMMMF, AuthAppID) == 0x30, "KIMKNDFMMMF.AuthAppID offset mismatch");
static_assert(offsetof(KIMKNDFMMMF, AuthkeyVer) == 0x38, "KIMKNDFMMMF.AuthkeyVer offset mismatch");
static_assert(offsetof(KIMKNDFMMMF, SignType) == 0x3C, "KIMKNDFMMMF.SignType offset mismatch");
UNITYSDK_DIAG_POP
