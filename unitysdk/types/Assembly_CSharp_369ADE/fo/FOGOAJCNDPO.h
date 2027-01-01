#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOGOAJCNDPO_CTOR_OFFSET UNITYSDK_OFFSET(0x173158C0)
#define FOGOAJCNDPO_CCTOR_OFFSET UNITYSDK_OFFSET(0x173158D0)
#define FOGOAJCNDPO_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x17314200)
#define FOGOAJCNDPO_INEFHMKAPOD_OFFSET UNITYSDK_OFFSET(0x17314280)
#define FOGOAJCNDPO_OLNLAGCNGAI_OFFSET UNITYSDK_OFFSET(0x17314E00)
#define FOGOAJCNDPO_NHBIAIGAJBA_OFFSET UNITYSDK_OFFSET(0x17314EC0)
#define FOGOAJCNDPO_BEBANEHDCED_OFFSET UNITYSDK_OFFSET(0x17314F80)
#define FOGOAJCNDPO_EGOCJCIHOPL_OFFSET UNITYSDK_OFFSET(0x17315030)
#define FOGOAJCNDPO_FAKHOCIOGND_OFFSET UNITYSDK_OFFSET(0x17315130)
#define FOGOAJCNDPO_KFJEEPEBLAB_OFFSET UNITYSDK_OFFSET(0x173151C0)
#define FOGOAJCNDPO_KHFLODGGLDG_OFFSET UNITYSDK_OFFSET(0x17315360)
#define FOGOAJCNDPO_BMBMELBMAAI_OFFSET UNITYSDK_OFFSET(0x17315500)
#define FOGOAJCNDPO_JFLEEDBEGIB_OFFSET UNITYSDK_OFFSET(0x17315630)
#define FOGOAJCNDPO_LINNGFPLHNF_OFFSET UNITYSDK_OFFSET(0x17314390)

namespace offsets {
struct FOGOAJCNDPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JLPNPPJIJPE = 0x6450u;
    static constexpr ::std::uint32_t kStatic_EABKOHGCHFP = 0x6458u;
    static constexpr ::std::uint32_t kStatic_JCGBLEAGAAO = 0x6460u;
    static constexpr ::std::uint32_t kStatic_MJNHHIAGJBB = 0x6468u;
    static constexpr ::std::uint32_t kStatic_CCAKCJBCOMJ = 0x3840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173158C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173158D0u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x17314200u;
    static constexpr ::std::uintptr_t kRva_INEFHMKAPOD = 0x17314280u;
    static constexpr ::std::uintptr_t kRva_OLNLAGCNGAI = 0x17314E00u;
    static constexpr ::std::uintptr_t kRva_NHBIAIGAJBA = 0x17314EC0u;
    static constexpr ::std::uintptr_t kRva_BEBANEHDCED = 0x17314F80u;
    static constexpr ::std::uintptr_t kRva_EGOCJCIHOPL = 0x17315030u;
    static constexpr ::std::uintptr_t kRva_FAKHOCIOGND = 0x17315130u;
    static constexpr ::std::uintptr_t kRva_KFJEEPEBLAB = 0x173151C0u;
    static constexpr ::std::uintptr_t kRva_KHFLODGGLDG = 0x17315360u;
    static constexpr ::std::uintptr_t kRva_BMBMELBMAAI = 0x17315500u;
    static constexpr ::std::uintptr_t kRva_JFLEEDBEGIB = 0x17315630u;
    static constexpr ::std::uintptr_t kRva_LINNGFPLHNF = 0x17314390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOGOAJCNDPO_TypeDefinitionIndex = 51025u;
#pragma pack(push, 1)
class FOGOAJCNDPO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::SceneLightManagerConfigData__StageData*>** StaticGet_JLPNPPJIJPE() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::SceneLightManagerConfigData__StageData*>**>(::Il2CppClass::GetStaticFieldFromIndex(FOGOAJCNDPO_TypeDefinitionIndex, 0x6450u));
    }
    [[nodiscard]] static ::ScenenLightManager::SceneLightManagerConfigDataNew** StaticGet_EABKOHGCHFP() noexcept {
        return reinterpret_cast<::ScenenLightManager::SceneLightManagerConfigDataNew**>(::Il2CppClass::GetStaticFieldFromIndex(FOGOAJCNDPO_TypeDefinitionIndex, 0x6458u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_JCGBLEAGAAO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(FOGOAJCNDPO_TypeDefinitionIndex, 0x6460u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Boolean>** StaticGet_MJNHHIAGJBB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(FOGOAJCNDPO_TypeDefinitionIndex, 0x6468u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_CCAKCJBCOMJ() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FOGOAJCNDPO_TypeDefinitionIndex, 0x3840u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173158C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173158D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x17314200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    static ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_KKKIONIDKFA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_INEFHMKAPOD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_INEFHMKAPOD { static constexpr ::std::uintptr_t rva = 0x17314280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEFHMKAPOD"; using Fn = Fn_INEFHMKAPOD; };
    static ::System::Void INEFHMKAPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_INEFHMKAPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_INEFHMKAPOD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OLNLAGCNGAI = ::System::Void (*)(::ScenenLightManager::SceneLightManagerConfigDataNew*, const ::MethodInfo*);
    struct Hook_OLNLAGCNGAI { static constexpr ::std::uintptr_t rva = 0x17314E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLNLAGCNGAI"; using Fn = Fn_OLNLAGCNGAI; };
    static ::System::Void OLNLAGCNGAI(::ScenenLightManager::SceneLightManagerConfigDataNew* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_OLNLAGCNGAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ScenenLightManager::SceneLightManagerConfigDataNew*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_OLNLAGCNGAI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHBIAIGAJBA = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NHBIAIGAJBA { static constexpr ::std::uintptr_t rva = 0x17314EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBIAIGAJBA"; using Fn = Fn_NHBIAIGAJBA; };
    static ::System::Boolean NHBIAIGAJBA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_NHBIAIGAJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_NHBIAIGAJBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BEBANEHDCED = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_BEBANEHDCED { static constexpr ::std::uintptr_t rva = 0x17314F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEBANEHDCED"; using Fn = Fn_BEBANEHDCED; };
    static ::System::Boolean BEBANEHDCED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_BEBANEHDCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_BEBANEHDCED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EGOCJCIHOPL = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EGOCJCIHOPL { static constexpr ::std::uintptr_t rva = 0x17315030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGOCJCIHOPL"; using Fn = Fn_EGOCJCIHOPL; };
    static ::System::Boolean EGOCJCIHOPL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_EGOCJCIHOPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_EGOCJCIHOPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FAKHOCIOGND = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FAKHOCIOGND { static constexpr ::std::uintptr_t rva = 0x17315130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKHOCIOGND"; using Fn = Fn_FAKHOCIOGND; };
    static ::System::Void FAKHOCIOGND(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_FAKHOCIOGND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_FAKHOCIOGND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KFJEEPEBLAB = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KFJEEPEBLAB { static constexpr ::std::uintptr_t rva = 0x173151C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFJEEPEBLAB"; using Fn = Fn_KFJEEPEBLAB; };
    static ::System::Boolean KFJEEPEBLAB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_KFJEEPEBLAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_KFJEEPEBLAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHFLODGGLDG = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KHFLODGGLDG { static constexpr ::std::uintptr_t rva = 0x17315360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFLODGGLDG"; using Fn = Fn_KHFLODGGLDG; };
    static ::System::Boolean KHFLODGGLDG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_KHFLODGGLDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_KHFLODGGLDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMBMELBMAAI = ::System::Void (*)(::System::String*, ::System::String**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BMBMELBMAAI { static constexpr ::std::uintptr_t rva = 0x17315500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMBMELBMAAI"; using Fn = Fn_BMBMELBMAAI; };
    static ::System::Void BMBMELBMAAI(::System::String* a1, ::System::String** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_BMBMELBMAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_BMBMELBMAAI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JFLEEDBEGIB = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JFLEEDBEGIB { static constexpr ::std::uintptr_t rva = 0x17315630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLEEDBEGIB"; using Fn = Fn_JFLEEDBEGIB; };
    static ::System::Void JFLEEDBEGIB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_JFLEEDBEGIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_JFLEEDBEGIB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LINNGFPLHNF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LINNGFPLHNF { static constexpr ::std::uintptr_t rva = 0x17314390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINNGFPLHNF"; using Fn = Fn_LINNGFPLHNF; };
    static ::System::Void LINNGFPLHNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOGOAJCNDPO_LINNGFPLHNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOGOAJCNDPO_LINNGFPLHNF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOGOAJCNDPO) == 0x10, "FOGOAJCNDPO size mismatch");
UNITYSDK_DIAG_POP
