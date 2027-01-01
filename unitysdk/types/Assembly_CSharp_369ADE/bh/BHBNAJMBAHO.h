#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHBNAJMBAHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC23E270)
#define BHBNAJMBAHO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC23E280)
#define BHBNAJMBAHO_LBGDGIOCPFK_OFFSET UNITYSDK_OFFSET(0xC23DF90)
#define BHBNAJMBAHO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC23E0A0)
#define BHBNAJMBAHO_JAKBJKLLKKC_OFFSET UNITYSDK_OFFSET(0xC23E0F0)
#define BHBNAJMBAHO_OGDMBIDELJI_OFFSET UNITYSDK_OFFSET(0xC23E220)

namespace offsets {
struct BHBNAJMBAHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74707u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECEOOJALIMG = 0x10u;
    static constexpr ::std::uint32_t kStatic_CEFLOIEBOKD = 0x55C90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23E270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC23E280u;
    static constexpr ::std::uintptr_t kRva_LBGDGIOCPFK = 0xC23DF90u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC23E0A0u;
    static constexpr ::std::uintptr_t kRva_JAKBJKLLKKC = 0xC23E0F0u;
    static constexpr ::std::uintptr_t kRva_OGDMBIDELJI = 0xC23E220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHBNAJMBAHO_TypeDefinitionIndex = 74707u;
#pragma pack(push, 1)
class BHBNAJMBAHO : public ::Il2CppObject {
public:
    ::POCFKFBIABM* ECEOOJALIMG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ECBFFNKFPDA** StaticGet_CEFLOIEBOKD() noexcept {
        return reinterpret_cast<::ECBFFNKFPDA**>(::Il2CppClass::GetStaticFieldFromIndex(BHBNAJMBAHO_TypeDefinitionIndex, 0x55C90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBNAJMBAHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBNAJMBAHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC23E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBNAJMBAHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBNAJMBAHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LBGDGIOCPFK = ::System::Void (*)(void*, ::PMGOFCCJEDE*, const ::MethodInfo*);
    struct Hook_LBGDGIOCPFK { static constexpr ::std::uintptr_t rva = 0xC23DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGDGIOCPFK"; using Fn = Fn_LBGDGIOCPFK; };
    ::System::Void LBGDGIOCPFK(::PMGOFCCJEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBNAJMBAHO_LBGDGIOCPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMGOFCCJEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBNAJMBAHO_LBGDGIOCPFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC23E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBNAJMBAHO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBNAJMBAHO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAKBJKLLKKC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JAKBJKLLKKC { static constexpr ::std::uintptr_t rva = 0xC23E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAKBJKLLKKC"; using Fn = Fn_JAKBJKLLKKC; };
    ::Il2CppObject* JAKBJKLLKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBNAJMBAHO_JAKBJKLLKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBNAJMBAHO_JAKBJKLLKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGDMBIDELJI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGDMBIDELJI { static constexpr ::std::uintptr_t rva = 0xC23E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGDMBIDELJI"; using Fn = Fn_OGDMBIDELJI; };
    ::System::Boolean OGDMBIDELJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBNAJMBAHO_OGDMBIDELJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBNAJMBAHO_OGDMBIDELJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHBNAJMBAHO) == 0x18, "BHBNAJMBAHO size mismatch");
static_assert(offsetof(BHBNAJMBAHO, ECEOOJALIMG) == 0x10, "BHBNAJMBAHO.ECEOOJALIMG offset mismatch");
UNITYSDK_DIAG_POP
