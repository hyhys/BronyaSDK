#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGGMLADDHHG_CTOR_OFFSET UNITYSDK_OFFSET(0xC098050)
#define JGGMLADDHHG_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0980F0)
#define JGGMLADDHHG_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xC098060)
#define JGGMLADDHHG_AGHCACKCDAM_OFFSET UNITYSDK_OFFSET(0xC0980A0)

namespace offsets {
struct JGGMLADDHHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79282u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x23210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC098050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0980F0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xC098060u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_AGHCACKCDAM = 0xC0980A0u;
    static constexpr int kSlot_AGHCACKCDAM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGGMLADDHHG_TypeDefinitionIndex = 79282u;
#pragma pack(push, 1)
class JGGMLADDHHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JGGMLADDHHG** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JGGMLADDHHG**>(::Il2CppClass::GetStaticFieldFromIndex(JGGMLADDHHG_TypeDefinitionIndex, 0x23210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC098050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGMLADDHHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGMLADDHHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0980F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGMLADDHHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGMLADDHHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::Pet::PetSummonStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xC098060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::Pet::PetSummonStateType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGMLADDHHG_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetSummonStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGMLADDHHG_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::PetSummonStateType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::PetSummonStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AGHCACKCDAM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AGHCACKCDAM { static constexpr ::std::uintptr_t rva = 0xC0980A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGHCACKCDAM"; using Fn = Fn_AGHCACKCDAM; };
    ::Il2CppObject* AGHCACKCDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGGMLADDHHG_AGHCACKCDAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGGMLADDHHG_AGHCACKCDAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AGHCACKCDAM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGGMLADDHHG) == 0x10, "JGGMLADDHHG size mismatch");
UNITYSDK_DIAG_POP
