#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/LNMEGEABJHF.h"

#define IPADOJLOLPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F3A00)
#define IPADOJLOLPH_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E4FB480)
#define IPADOJLOLPH_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E4F40D0)
#define IPADOJLOLPH_LCLFJLLIMCH_OFFSET UNITYSDK_OFFSET(0x1E4FB560)
#define IPADOJLOLPH_OMKFNPGBODJ_OFFSET UNITYSDK_OFFSET(0x1E4FB570)

namespace offsets {
struct IPADOJLOLPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F3A00u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E4FB480u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E4F40D0u;
    static constexpr ::std::uintptr_t kRva_LCLFJLLIMCH = 0x1E4FB560u;
    static constexpr int kSlot_LCLFJLLIMCH = 5;
    static constexpr ::std::uintptr_t kRva_OMKFNPGBODJ = 0x1E4FB570u;
    static constexpr int kSlot_OMKFNPGBODJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPADOJLOLPH_TypeDefinitionIndex = 43234u;
#pragma pack(push, 1)
class IPADOJLOLPH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPADOJLOLPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPADOJLOLPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::IPADOJLOLPH*, ::IPADOJLOLPH*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E4FB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::IPADOJLOLPH* a1, ::IPADOJLOLPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPADOJLOLPH_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IPADOJLOLPH*, ::IPADOJLOLPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPADOJLOLPH_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::IPADOJLOLPH*, ::IPADOJLOLPH*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E4F40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::IPADOJLOLPH* a1, ::IPADOJLOLPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPADOJLOLPH_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IPADOJLOLPH*, ::IPADOJLOLPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPADOJLOLPH_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LCLFJLLIMCH = ::AENEFHBMEMJ* (*)(void*, const ::MethodInfo*);
    struct Hook_LCLFJLLIMCH { static constexpr ::std::uintptr_t rva = 0x1E4FB560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LCLFJLLIMCH"; using Fn = Fn_LCLFJLLIMCH; };
    ::AENEFHBMEMJ* LCLFJLLIMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPADOJLOLPH_LCLFJLLIMCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AENEFHBMEMJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPADOJLOLPH_LCLFJLLIMCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AENEFHBMEMJ* CallVirtual_LCLFJLLIMCH() {
        return ::unitysdk::invoke_virtual<::AENEFHBMEMJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OMKFNPGBODJ = ::LNMEGEABJHF (*)(void*, const ::MethodInfo*);
    struct Hook_OMKFNPGBODJ { static constexpr ::std::uintptr_t rva = 0x1E4FB570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OMKFNPGBODJ"; using Fn = Fn_OMKFNPGBODJ; };
    ::LNMEGEABJHF OMKFNPGBODJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPADOJLOLPH_OMKFNPGBODJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LNMEGEABJHF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPADOJLOLPH_OMKFNPGBODJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LNMEGEABJHF CallVirtual_OMKFNPGBODJ() {
        return ::unitysdk::invoke_virtual<::LNMEGEABJHF>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPADOJLOLPH) == 0x10, "IPADOJLOLPH size mismatch");
UNITYSDK_DIAG_POP
