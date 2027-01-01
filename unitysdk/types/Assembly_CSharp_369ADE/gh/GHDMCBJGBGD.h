#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHDMCBJGBGD_CTOR_OFFSET UNITYSDK_OFFSET(0x174A3440)
#define GHDMCBJGBGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x174A3450)
#define GHDMCBJGBGD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174A3280)

namespace offsets {
struct GHDMCBJGBGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75467u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BOPJNOPBFML = 0x60C10u;
    static constexpr ::std::uint32_t kStatic_JPJKKKEEFPC = 0x60C18u;
    static constexpr ::std::uint32_t kStatic_GANLOPFKMDI = 0x60C20u;
    static constexpr ::std::uint32_t kStatic_LNIOLIKGECB = 0x60C28u;
    static constexpr ::std::uint32_t kStatic_OCHPPINOHHE = 0x60C30u;
    static constexpr ::std::uint32_t kStatic_KCCCPAGCPKM = 0x60C38u;
    static constexpr ::std::uint32_t kStatic_HMENNBINILA = 0x60C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174A3440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174A3450u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174A3280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHDMCBJGBGD_TypeDefinitionIndex = 75467u;
#pragma pack(push, 1)
class GHDMCBJGBGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_BOPJNOPBFML() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C10u));
    }
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_JPJKKKEEFPC() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C18u));
    }
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_GANLOPFKMDI() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C20u));
    }
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_LNIOLIKGECB() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C28u));
    }
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_OCHPPINOHHE() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C30u));
    }
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_KCCCPAGCPKM() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C38u));
    }
    [[nodiscard]] static ::PFCHNCGHGNI** StaticGet_HMENNBINILA() noexcept {
        return reinterpret_cast<::PFCHNCGHGNI**>(::Il2CppClass::GetStaticFieldFromIndex(GHDMCBJGBGD_TypeDefinitionIndex, 0x60C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174A3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMCBJGBGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMCBJGBGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174A3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMCBJGBGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMCBJGBGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PFCHNCGHGNI* (*)(::RPG::GameCore::ElationTimeAtmosphereType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174A3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PFCHNCGHGNI* BPLPBPMEODA(::RPG::GameCore::ElationTimeAtmosphereType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDMCBJGBGD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFCHNCGHGNI* (*)(::RPG::GameCore::ElationTimeAtmosphereType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDMCBJGBGD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHDMCBJGBGD) == 0x10, "GHDMCBJGBGD size mismatch");
UNITYSDK_DIAG_POP
