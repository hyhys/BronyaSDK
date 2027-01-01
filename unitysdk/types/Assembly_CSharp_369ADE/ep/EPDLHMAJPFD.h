#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPDLHMAJPFD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBA400)
#define EPDLHMAJPFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x16FBA410)
#define EPDLHMAJPFD_JBEAGPLPBAH_OFFSET UNITYSDK_OFFSET(0x16FBA090)
#define EPDLHMAJPFD_HHFNCDMNHAC_OFFSET UNITYSDK_OFFSET(0x16FBA140)
#define EPDLHMAJPFD_ENMMKMCIEHB_OFFSET UNITYSDK_OFFSET(0x16FBA1F0)
#define EPDLHMAJPFD_FLJBINCFIOD_OFFSET UNITYSDK_OFFSET(0x16FBA330)

namespace offsets {
struct EPDLHMAJPFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CIMODNKAAPF = 0xC0A0u;
    static constexpr ::std::uint32_t kStatic_AEGGLFIFGML = 0x4AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBA400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16FBA410u;
    static constexpr ::std::uintptr_t kRva_JBEAGPLPBAH = 0x16FBA090u;
    static constexpr ::std::uintptr_t kRva_HHFNCDMNHAC = 0x16FBA140u;
    static constexpr ::std::uintptr_t kRva_ENMMKMCIEHB = 0x16FBA1F0u;
    static constexpr ::std::uintptr_t kRva_FLJBINCFIOD = 0x16FBA330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPDLHMAJPFD_TypeDefinitionIndex = 49571u;
#pragma pack(push, 1)
class EPDLHMAJPFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CIMODNKAAPF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EPDLHMAJPFD_TypeDefinitionIndex, 0xC0A0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AEGGLFIFGML() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(EPDLHMAJPFD_TypeDefinitionIndex, 0x4AE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDLHMAJPFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDLHMAJPFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16FBA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDLHMAJPFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDLHMAJPFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBEAGPLPBAH = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_JBEAGPLPBAH { static constexpr ::std::uintptr_t rva = 0x16FBA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEAGPLPBAH"; using Fn = Fn_JBEAGPLPBAH; };
    static ::System::UInt32 JBEAGPLPBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDLHMAJPFD_JBEAGPLPBAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDLHMAJPFD_JBEAGPLPBAH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HHFNCDMNHAC = ::OKIPLLDOPCA* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HHFNCDMNHAC { static constexpr ::std::uintptr_t rva = 0x16FBA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFNCDMNHAC"; using Fn = Fn_HHFNCDMNHAC; };
    static ::OKIPLLDOPCA* HHFNCDMNHAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDLHMAJPFD_HHFNCDMNHAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIPLLDOPCA* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDLHMAJPFD_HHFNCDMNHAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ENMMKMCIEHB = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ENMMKMCIEHB { static constexpr ::std::uintptr_t rva = 0x16FBA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENMMKMCIEHB"; using Fn = Fn_ENMMKMCIEHB; };
    static ::System::Void ENMMKMCIEHB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDLHMAJPFD_ENMMKMCIEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDLHMAJPFD_ENMMKMCIEHB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLJBINCFIOD = ::System::Void (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLJBINCFIOD { static constexpr ::std::uintptr_t rva = 0x16FBA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLJBINCFIOD"; using Fn = Fn_FLJBINCFIOD; };
    static ::System::Void FLJBINCFIOD(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDLHMAJPFD_FLJBINCFIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDLHMAJPFD_FLJBINCFIOD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPDLHMAJPFD) == 0x10, "EPDLHMAJPFD size mismatch");
UNITYSDK_DIAG_POP
