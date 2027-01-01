#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMDPEENJIHC_CTOR_OFFSET UNITYSDK_OFFSET(0xD471E10)
#define PMDPEENJIHC_BBKMHKOHEMC_OFFSET UNITYSDK_OFFSET(0xD471B10)

namespace offsets {
struct PMDPEENJIHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67510u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Game = 0x10u;
    static constexpr ::std::size_t kField_AuthKey = 0x18u;
    static constexpr ::std::size_t kField_GameBiz = 0x20u;
    static constexpr ::std::size_t kField_SignType = 0x28u;
    static constexpr ::std::size_t kField_Lang = 0x30u;
    static constexpr ::std::size_t kField_AuthAppID = 0x38u;
    static constexpr ::std::size_t kField_AuthkeyVer = 0x40u;
    static constexpr ::std::uint32_t kStatic_OEHHIIEPDIK = 0xB550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD471E10u;
    static constexpr ::std::uintptr_t kRva_BBKMHKOHEMC = 0xD471B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMDPEENJIHC_TypeDefinitionIndex = 67510u;
#pragma pack(push, 1)
class PMDPEENJIHC : public ::Il2CppObject {
public:
    ::System::String* Game; // 0x10
    ::System::String* AuthKey; // 0x18
    ::System::String* GameBiz; // 0x20
    ::System::String* SignType; // 0x28
    ::System::String* Lang; // 0x30
    ::System::String* AuthAppID; // 0x38
    ::System::String* AuthkeyVer; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PMDPEENJIHC** StaticGet_OEHHIIEPDIK() noexcept {
        return reinterpret_cast<::PMDPEENJIHC**>(::Il2CppClass::GetStaticFieldFromIndex(PMDPEENJIHC_TypeDefinitionIndex, 0xB550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD471E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDPEENJIHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDPEENJIHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBKMHKOHEMC = ::PMDPEENJIHC* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BBKMHKOHEMC { static constexpr ::std::uintptr_t rva = 0xD471B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBKMHKOHEMC"; using Fn = Fn_BBKMHKOHEMC; };
    static ::PMDPEENJIHC* BBKMHKOHEMC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMDPEENJIHC_BBKMHKOHEMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMDPEENJIHC* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMDPEENJIHC_BBKMHKOHEMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMDPEENJIHC) == 0x48, "PMDPEENJIHC size mismatch");
static_assert(offsetof(PMDPEENJIHC, Game) == 0x10, "PMDPEENJIHC.Game offset mismatch");
static_assert(offsetof(PMDPEENJIHC, AuthKey) == 0x18, "PMDPEENJIHC.AuthKey offset mismatch");
static_assert(offsetof(PMDPEENJIHC, GameBiz) == 0x20, "PMDPEENJIHC.GameBiz offset mismatch");
static_assert(offsetof(PMDPEENJIHC, SignType) == 0x28, "PMDPEENJIHC.SignType offset mismatch");
static_assert(offsetof(PMDPEENJIHC, Lang) == 0x30, "PMDPEENJIHC.Lang offset mismatch");
static_assert(offsetof(PMDPEENJIHC, AuthAppID) == 0x38, "PMDPEENJIHC.AuthAppID offset mismatch");
static_assert(offsetof(PMDPEENJIHC, AuthkeyVer) == 0x40, "PMDPEENJIHC.AuthkeyVer offset mismatch");
UNITYSDK_DIAG_POP
