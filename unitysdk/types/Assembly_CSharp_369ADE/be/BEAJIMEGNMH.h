#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEAJIMEGNMH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDE010)
#define BEAJIMEGNMH_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xBEDD780)
#define BEAJIMEGNMH_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xBEDDBF0)
#define BEAJIMEGNMH_CGENPCCKFNI_OFFSET UNITYSDK_OFFSET(0xBEDDD90)
#define BEAJIMEGNMH_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xBEDDE00)
#define BEAJIMEGNMH_OCFGPFNMLNH_OFFSET UNITYSDK_OFFSET(0xBEDDE50)
#define BEAJIMEGNMH_DBFGHDGILBG_OFFSET UNITYSDK_OFFSET(0xBEDDE60)

namespace offsets {
struct BEAJIMEGNMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61807u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGGLCMPFICA = 0x10u;
    static constexpr ::std::size_t kField_HHPKFMDHKPH = 0x18u;
    static constexpr ::std::size_t kField_MCMAFIBCMIL = 0x20u;
    static constexpr ::std::size_t kField_NFINOKLNDEN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDE010u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xBEDD780u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xBEDDBF0u;
    static constexpr ::std::uintptr_t kRva_CGENPCCKFNI = 0xBEDDD90u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xBEDDE00u;
    static constexpr ::std::uintptr_t kRva_OCFGPFNMLNH = 0xBEDDE50u;
    static constexpr ::std::uintptr_t kRva_DBFGHDGILBG = 0xBEDDE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEAJIMEGNMH_TypeDefinitionIndex = 61807u;
#pragma pack(push, 1)
class BEAJIMEGNMH : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* BGGLCMPFICA; // 0x10
    ::Il2CppObject* HHPKFMDHKPH; // 0x18
    ::Il2CppDictionary<::AIBOPLOBAFN*, ::Il2CppObject*>* MCMAFIBCMIL; // 0x20
    ::System::Int32 NFINOKLNDEN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Boolean (*)(void*, ::AIBOPLOBAFN*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xBEDD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Boolean EGFCFCBHJJP(::AIBOPLOBAFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_EGFCFCBHJJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AIBOPLOBAFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::AIBOPLOBAFN*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xBEDDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::AIBOPLOBAFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AIBOPLOBAFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGENPCCKFNI = ::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_CGENPCCKFNI { static constexpr ::std::uintptr_t rva = 0xBEDDD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGENPCCKFNI"; using Fn = Fn_CGENPCCKFNI; };
    ::AIBOPLOBAFN* CGENPCCKFNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_CGENPCCKFNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_CGENPCCKFNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xBEDDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCFGPFNMLNH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCFGPFNMLNH { static constexpr ::std::uintptr_t rva = 0xBEDDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCFGPFNMLNH"; using Fn = Fn_OCFGPFNMLNH; };
    ::System::Int32 OCFGPFNMLNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_OCFGPFNMLNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_OCFGPFNMLNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBFGHDGILBG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DBFGHDGILBG { static constexpr ::std::uintptr_t rva = 0xBEDDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFGHDGILBG"; using Fn = Fn_DBFGHDGILBG; };
    ::System::Void DBFGHDGILBG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAJIMEGNMH_DBFGHDGILBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAJIMEGNMH_DBFGHDGILBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEAJIMEGNMH) == 0x30, "BEAJIMEGNMH size mismatch");
static_assert(offsetof(BEAJIMEGNMH, BGGLCMPFICA) == 0x10, "BEAJIMEGNMH.BGGLCMPFICA offset mismatch");
static_assert(offsetof(BEAJIMEGNMH, HHPKFMDHKPH) == 0x18, "BEAJIMEGNMH.HHPKFMDHKPH offset mismatch");
static_assert(offsetof(BEAJIMEGNMH, MCMAFIBCMIL) == 0x20, "BEAJIMEGNMH.MCMAFIBCMIL offset mismatch");
static_assert(offsetof(BEAJIMEGNMH, NFINOKLNDEN) == 0x28, "BEAJIMEGNMH.NFINOKLNDEN offset mismatch");
UNITYSDK_DIAG_POP
