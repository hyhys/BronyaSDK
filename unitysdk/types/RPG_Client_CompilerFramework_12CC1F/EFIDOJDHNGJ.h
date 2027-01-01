#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/LNMEGEABJHF.h"

#define EFIDOJDHNGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F6CA0)
#define EFIDOJDHNGJ_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0x1E4F5F90)
#define EFIDOJDHNGJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4F4430)
#define EFIDOJDHNGJ_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x1E4F61A0)
#define EFIDOJDHNGJ_OECKNANMMGJ_OFFSET UNITYSDK_OFFSET(0x1E4F68E0)

namespace offsets {
struct EFIDOJDHNGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F6CA0u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0x1E4F5F90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E4F4430u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x1E4F61A0u;
    static constexpr int kSlot_BDJPPIMOJBH = 5;
    static constexpr ::std::uintptr_t kRva_OECKNANMMGJ = 0x1E4F68E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFIDOJDHNGJ_TypeDefinitionIndex = 43238u;
#pragma pack(push, 1)
class EFIDOJDHNGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIDOJDHNGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIDOJDHNGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICGKFDEILKA = ::IOOLOCFOFDM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0x1E4F5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    static ::IOOLOCFOFDM* ICGKFDEILKA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIDOJDHNGJ_ICGKFDEILKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOOLOCFOFDM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIDOJDHNGJ_ICGKFDEILKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E4F4430u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIDOJDHNGJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIDOJDHNGJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x1E4F61A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::LNMEGEABJHF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIDOJDHNGJ_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIDOJDHNGJ_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_BDJPPIMOJBH(::LNMEGEABJHF a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OECKNANMMGJ = ::System::Void (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_OECKNANMMGJ { static constexpr ::std::uintptr_t rva = 0x1E4F68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECKNANMMGJ"; using Fn = Fn_OECKNANMMGJ; };
    ::System::Void OECKNANMMGJ(::LNMEGEABJHF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIDOJDHNGJ_OECKNANMMGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIDOJDHNGJ_OECKNANMMGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFIDOJDHNGJ) == 0x10, "EFIDOJDHNGJ size mismatch");
UNITYSDK_DIAG_POP
