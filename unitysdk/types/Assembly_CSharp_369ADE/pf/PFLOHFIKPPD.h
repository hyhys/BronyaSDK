#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFLOHFIKPPD_CTOR_OFFSET UNITYSDK_OFFSET(0xD34BE30)
#define PFLOHFIKPPD_NIDJAOOIODC_OFFSET UNITYSDK_OFFSET(0xD34B500)
#define PFLOHFIKPPD_PECFLDGGMFF_OFFSET UNITYSDK_OFFSET(0xD34B8A0)
#define PFLOHFIKPPD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD34BA00)
#define PFLOHFIKPPD_EPGCJEFJCBA_OFFSET UNITYSDK_OFFSET(0xD34BB70)
#define PFLOHFIKPPD_HKBMFGJCBKD_OFFSET UNITYSDK_OFFSET(0xD34BDA0)

namespace offsets {
struct PFLOHFIKPPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHOMCHEIFF = 0x10u;
    static constexpr ::std::size_t kField_IGMHOHHNNLE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD34BE30u;
    static constexpr ::std::uintptr_t kRva_NIDJAOOIODC = 0xD34B500u;
    static constexpr ::std::uintptr_t kRva_PECFLDGGMFF = 0xD34B8A0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD34BA00u;
    static constexpr ::std::uintptr_t kRva_EPGCJEFJCBA = 0xD34BB70u;
    static constexpr ::std::uintptr_t kRva_HKBMFGJCBKD = 0xD34BDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFLOHFIKPPD_TypeDefinitionIndex = 59214u;
#pragma pack(push, 1)
class PFLOHFIKPPD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::OGGNBCHLCKH>* DHHOMCHEIFF; // 0x10
    ::Il2CppDictionary<::OGGNBCHLCKH, ::Il2CppList<::System::UInt32>*>* IGMHOHHNNLE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD34BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLOHFIKPPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLOHFIKPPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIDJAOOIODC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIDJAOOIODC { static constexpr ::std::uintptr_t rva = 0xD34B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDJAOOIODC"; using Fn = Fn_NIDJAOOIODC; };
    ::System::Boolean NIDJAOOIODC(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLOHFIKPPD_NIDJAOOIODC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLOHFIKPPD_NIDJAOOIODC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PECFLDGGMFF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PECFLDGGMFF { static constexpr ::std::uintptr_t rva = 0xD34B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PECFLDGGMFF"; using Fn = Fn_PECFLDGGMFF; };
    ::System::Boolean PECFLDGGMFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLOHFIKPPD_PECFLDGGMFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLOHFIKPPD_PECFLDGGMFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD34BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLOHFIKPPD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLOHFIKPPD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGCJEFJCBA = ::System::Void (*)(void*, ::OGGNBCHLCKH, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EPGCJEFJCBA { static constexpr ::std::uintptr_t rva = 0xD34BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGCJEFJCBA"; using Fn = Fn_EPGCJEFJCBA; };
    ::System::Void EPGCJEFJCBA(::OGGNBCHLCKH a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLOHFIKPPD_EPGCJEFJCBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGGNBCHLCKH, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLOHFIKPPD_EPGCJEFJCBA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKBMFGJCBKD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKBMFGJCBKD { static constexpr ::std::uintptr_t rva = 0xD34BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBMFGJCBKD"; using Fn = Fn_HKBMFGJCBKD; };
    ::System::Boolean HKBMFGJCBKD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFLOHFIKPPD_HKBMFGJCBKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFLOHFIKPPD_HKBMFGJCBKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFLOHFIKPPD) == 0x20, "PFLOHFIKPPD size mismatch");
static_assert(offsetof(PFLOHFIKPPD, DHHOMCHEIFF) == 0x10, "PFLOHFIKPPD.DHHOMCHEIFF offset mismatch");
static_assert(offsetof(PFLOHFIKPPD, IGMHOHHNNLE) == 0x18, "PFLOHFIKPPD.IGMHOHHNNLE offset mismatch");
UNITYSDK_DIAG_POP
