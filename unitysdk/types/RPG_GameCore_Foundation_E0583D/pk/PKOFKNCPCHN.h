#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PKOFKNCPCHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE2BE10)
#define PKOFKNCPCHN_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x1FE32AE0)
#define PKOFKNCPCHN_PJIFLDABEAG_OFFSET UNITYSDK_OFFSET(0x1FE32AF0)
#define PKOFKNCPCHN_AHLFOFOBGAB_OFFSET UNITYSDK_OFFSET(0x1FE32B20)
#define PKOFKNCPCHN_MCEBBODDIFH_OFFSET UNITYSDK_OFFSET(0x1FE32CC0)
#define PKOFKNCPCHN_JPNPMLCLEHJ_OFFSET UNITYSDK_OFFSET(0x1FE32E50)
#define PKOFKNCPCHN_JPNPMLCLEHJ_OFFSET_2 UNITYSDK_OFFSET(0x1FE32F00)

namespace offsets {
struct PKOFKNCPCHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6288u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFPEMLILHCE = 0x10u;
    static constexpr ::std::size_t kField_ADLFOIOPMPK = 0x18u;
    static constexpr ::std::size_t kField_EDIEODKIHBH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE2BE10u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x1FE32AE0u;
    static constexpr ::std::uintptr_t kRva_PJIFLDABEAG = 0x1FE32AF0u;
    static constexpr ::std::uintptr_t kRva_AHLFOFOBGAB = 0x1FE32B20u;
    static constexpr ::std::uintptr_t kRva_MCEBBODDIFH = 0x1FE32CC0u;
    static constexpr ::std::uintptr_t kRva_JPNPMLCLEHJ = 0x1FE32E50u;
    static constexpr ::std::uintptr_t kRva_JPNPMLCLEHJ_2 = 0x1FE32F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKOFKNCPCHN_TypeDefinitionIndex = 6288u;
#pragma pack(push, 1)
class PKOFKNCPCHN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* KFPEMLILHCE; // 0x10
    ::Il2CppArray<::System::Single>* ADLFOIOPMPK; // 0x18
    ::System::Int32 EDIEODKIHBH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE2BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x1FE32AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::Int32 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJIFLDABEAG = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PJIFLDABEAG { static constexpr ::std::uintptr_t rva = 0x1FE32AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIFLDABEAG"; using Fn = Fn_PJIFLDABEAG; };
    ::System::Single PJIFLDABEAG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_PJIFLDABEAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_PJIFLDABEAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHLFOFOBGAB = ::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AHLFOFOBGAB { static constexpr ::std::uintptr_t rva = 0x1FE32B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLFOFOBGAB"; using Fn = Fn_AHLFOFOBGAB; };
    ::RPG::MVector2 AHLFOFOBGAB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_AHLFOFOBGAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_AHLFOFOBGAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCEBBODDIFH = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEBBODDIFH { static constexpr ::std::uintptr_t rva = 0x1FE32CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEBBODDIFH"; using Fn = Fn_MCEBBODDIFH; };
    ::RPG::MVector3 MCEBBODDIFH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_MCEBBODDIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_MCEBBODDIFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNPMLCLEHJ = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPNPMLCLEHJ { static constexpr ::std::uintptr_t rva = 0x1FE32E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNPMLCLEHJ"; using Fn = Fn_JPNPMLCLEHJ; };
    ::Il2CppArray<::System::Single>* JPNPMLCLEHJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_JPNPMLCLEHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_JPNPMLCLEHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNPMLCLEHJ_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_JPNPMLCLEHJ_2 { static constexpr ::std::uintptr_t rva = 0x1FE32F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNPMLCLEHJ"; using Fn = Fn_JPNPMLCLEHJ_2; };
    ::System::Void JPNPMLCLEHJ_2(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKOFKNCPCHN_JPNPMLCLEHJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKOFKNCPCHN_JPNPMLCLEHJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKOFKNCPCHN) == 0x28, "PKOFKNCPCHN size mismatch");
static_assert(offsetof(PKOFKNCPCHN, KFPEMLILHCE) == 0x10, "PKOFKNCPCHN.KFPEMLILHCE offset mismatch");
static_assert(offsetof(PKOFKNCPCHN, ADLFOIOPMPK) == 0x18, "PKOFKNCPCHN.ADLFOIOPMPK offset mismatch");
static_assert(offsetof(PKOFKNCPCHN, EDIEODKIHBH) == 0x20, "PKOFKNCPCHN.EDIEODKIHBH offset mismatch");
UNITYSDK_DIAG_POP
