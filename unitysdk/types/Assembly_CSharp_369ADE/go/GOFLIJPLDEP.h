#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOFLIJPLDEP_CTOR_OFFSET UNITYSDK_OFFSET(0x175D5DA0)
#define GOFLIJPLDEP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x175D5D00)
#define GOFLIJPLDEP_LOHADNFAFOJ_OFFSET UNITYSDK_OFFSET(0x175D5D80)
#define GOFLIJPLDEP_OEDLCCKBABE_OFFSET UNITYSDK_OFFSET(0x175D5D90)

namespace offsets {
struct GOFLIJPLDEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JHNDMPFIKCE = 0x15820u;
    static constexpr ::std::uint32_t kStatic_LGECFPPLDMH = 0x15821u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D5DA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x175D5D00u;
    static constexpr ::std::uintptr_t kRva_LOHADNFAFOJ = 0x175D5D80u;
    static constexpr ::std::uintptr_t kRva_OEDLCCKBABE = 0x175D5D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOFLIJPLDEP_TypeDefinitionIndex = 59929u;
#pragma pack(push, 1)
class GOFLIJPLDEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_JHNDMPFIKCE() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GOFLIJPLDEP_TypeDefinitionIndex, 0x15820u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LGECFPPLDMH() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GOFLIJPLDEP_TypeDefinitionIndex, 0x15821u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFLIJPLDEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFLIJPLDEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x175D5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFLIJPLDEP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFLIJPLDEP_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LOHADNFAFOJ = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LOHADNFAFOJ { static constexpr ::std::uintptr_t rva = 0x175D5D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHADNFAFOJ"; using Fn = Fn_LOHADNFAFOJ; };
    static ::System::Boolean LOHADNFAFOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFLIJPLDEP_LOHADNFAFOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFLIJPLDEP_LOHADNFAFOJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OEDLCCKBABE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_OEDLCCKBABE { static constexpr ::std::uintptr_t rva = 0x175D5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDLCCKBABE"; using Fn = Fn_OEDLCCKBABE; };
    static ::System::Boolean OEDLCCKBABE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFLIJPLDEP_OEDLCCKBABE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFLIJPLDEP_OEDLCCKBABE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOFLIJPLDEP) == 0x10, "GOFLIJPLDEP size mismatch");
UNITYSDK_DIAG_POP
