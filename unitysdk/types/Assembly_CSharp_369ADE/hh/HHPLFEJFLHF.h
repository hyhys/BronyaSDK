#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHPLFEJFLHF_CTOR_OFFSET UNITYSDK_OFFSET(0x17797FA0)
#define HHPLFEJFLHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17798650)
#define HHPLFEJFLHF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x17797D90)
#define HHPLFEJFLHF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17797FE0)
#define HHPLFEJFLHF_KGPHPJDJDLA_OFFSET UNITYSDK_OFFSET(0x177980B0)
#define HHPLFEJFLHF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17798570)

namespace offsets {
struct HHPLFEJFLHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51282u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NODPAHFJLPH = 0x10u;
    static constexpr ::std::size_t kField_NGKNDNPPAEC = 0x18u;
    static constexpr ::std::size_t kField_HNOLFPKINDK = 0x20u;
    static constexpr ::std::size_t kField_BAGBOHCDFFA = 0x24u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x77FC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17797FA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17798650u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x17797D90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17797FE0u;
    static constexpr ::std::uintptr_t kRva_KGPHPJDJDLA = 0x177980B0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17798570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHPLFEJFLHF_TypeDefinitionIndex = 51282u;
#pragma pack(push, 1)
class HHPLFEJFLHF : public ::Il2CppObject {
public:
    ::System::Action* NODPAHFJLPH; // 0x10
    ::Il2CppList<::KHKMCPLEEEB*>* NGKNDNPPAEC; // 0x18
    ::System::Single HNOLFPKINDK; // 0x20
    ::System::Single BAGBOHCDFFA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HHPLFEJFLHF_TypeDefinitionIndex, 0x77FC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17797FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPLFEJFLHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPLFEJFLHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17798650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPLFEJFLHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPLFEJFLHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::HHPLFEJFLHF* (*)(::Il2CppList<::KHKMCPLEEEB*>*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x17797D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::HHPLFEJFLHF* ACMKLFOMPFC(::Il2CppList<::KHKMCPLEEEB*>* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPLFEJFLHF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHPLFEJFLHF* (*)(::Il2CppList<::KHKMCPLEEEB*>*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPLFEJFLHF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppList<::KHKMCPLEEEB*>*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17797FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppList<::KHKMCPLEEEB*>* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPLFEJFLHF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KHKMCPLEEEB*>*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPLFEJFLHF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KGPHPJDJDLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGPHPJDJDLA { static constexpr ::std::uintptr_t rva = 0x177980B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGPHPJDJDLA"; using Fn = Fn_KGPHPJDJDLA; };
    ::System::Boolean KGPHPJDJDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPLFEJFLHF_KGPHPJDJDLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPLFEJFLHF_KGPHPJDJDLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17798570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHPLFEJFLHF_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHPLFEJFLHF_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHPLFEJFLHF) == 0x28, "HHPLFEJFLHF size mismatch");
static_assert(offsetof(HHPLFEJFLHF, NODPAHFJLPH) == 0x10, "HHPLFEJFLHF.NODPAHFJLPH offset mismatch");
static_assert(offsetof(HHPLFEJFLHF, NGKNDNPPAEC) == 0x18, "HHPLFEJFLHF.NGKNDNPPAEC offset mismatch");
static_assert(offsetof(HHPLFEJFLHF, HNOLFPKINDK) == 0x20, "HHPLFEJFLHF.HNOLFPKINDK offset mismatch");
static_assert(offsetof(HHPLFEJFLHF, BAGBOHCDFFA) == 0x24, "HHPLFEJFLHF.BAGBOHCDFFA offset mismatch");
UNITYSDK_DIAG_POP
