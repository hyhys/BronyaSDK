#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define KAJJEJMHCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CF1A0)
#define KAJJEJMHCGD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E6CF1B0)
#define KAJJEJMHCGD_APKBIOMKAFI_OFFSET UNITYSDK_OFFSET(0x1E6CF2B0)
#define KAJJEJMHCGD_NFLEIHFFHPB_OFFSET UNITYSDK_OFFSET(0x1E6CF350)
#define KAJJEJMHCGD_APKBIOMKAFI_OFFSET_2 UNITYSDK_OFFSET(0x1E6CF480)
#define KAJJEJMHCGD_NFLEIHFFHPB_OFFSET_2 UNITYSDK_OFFSET(0x1E6CF510)
#define KAJJEJMHCGD_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x1E6CF230)
#define KAJJEJMHCGD_BFOKNNFMBDF_OFFSET UNITYSDK_OFFSET(0x1E6CE700)
#define KAJJEJMHCGD_IAEKDNGGBEN_OFFSET UNITYSDK_OFFSET(0x1E6CF630)

namespace offsets {
struct KAJJEJMHCGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38839u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOFEHOKGEJE = 0x10u;
    static constexpr ::std::size_t kField_MFCHJFPOCIA = 0x18u;
    static constexpr ::std::size_t kField_ALIKFDCKGJB = 0x20u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x24u;
    static constexpr ::std::size_t kField_NJDHHMLEHFL = 0x28u;
    static constexpr ::std::size_t kField_HKPKPOFIDAA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CF1A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E6CF1B0u;
    static constexpr ::std::uintptr_t kRva_APKBIOMKAFI = 0x1E6CF2B0u;
    static constexpr ::std::uintptr_t kRva_NFLEIHFFHPB = 0x1E6CF350u;
    static constexpr ::std::uintptr_t kRva_APKBIOMKAFI_2 = 0x1E6CF480u;
    static constexpr ::std::uintptr_t kRva_NFLEIHFFHPB_2 = 0x1E6CF510u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x1E6CF230u;
    static constexpr ::std::uintptr_t kRva_BFOKNNFMBDF = 0x1E6CE700u;
    static constexpr ::std::uintptr_t kRva_IAEKDNGGBEN = 0x1E6CF630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAJJEJMHCGD_TypeDefinitionIndex = 38839u;
#pragma pack(push, 1)
class KAJJEJMHCGD : public ::Il2CppObject {
public:
    ::System::Int32 MOFEHOKGEJE; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::UInt64 MFCHJFPOCIA; // 0x18
    ::System::Int32 ALIKFDCKGJB; // 0x20
    ::System::Int32 EBJKJAGJGPK; // 0x24
    ::System::Single NJDHHMLEHFL; // 0x28
    ::RPG::MVector3 HKPKPOFIDAA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KAJJEJMHCGD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E6CF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KAJJEJMHCGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAJJEJMHCGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APKBIOMKAFI = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_APKBIOMKAFI { static constexpr ::std::uintptr_t rva = 0x1E6CF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKBIOMKAFI"; using Fn = Fn_APKBIOMKAFI; };
    ::System::Void APKBIOMKAFI(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::UInt64 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_APKBIOMKAFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_APKBIOMKAFI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NFLEIHFFHPB = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NFLEIHFFHPB { static constexpr ::std::uintptr_t rva = 0x1E6CF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLEIHFFHPB"; using Fn = Fn_NFLEIHFFHPB; };
    ::System::Void NFLEIHFFHPB(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_NFLEIHFFHPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_NFLEIHFFHPB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_APKBIOMKAFI_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_APKBIOMKAFI_2 { static constexpr ::std::uintptr_t rva = 0x1E6CF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKBIOMKAFI"; using Fn = Fn_APKBIOMKAFI_2; };
    ::System::Void APKBIOMKAFI_2(::RPG::MVector3 a1, ::System::UInt64 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_APKBIOMKAFI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_APKBIOMKAFI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NFLEIHFFHPB_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NFLEIHFFHPB_2 { static constexpr ::std::uintptr_t rva = 0x1E6CF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLEIHFFHPB"; using Fn = Fn_NFLEIHFFHPB_2; };
    ::System::Void NFLEIHFFHPB_2(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_NFLEIHFFHPB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_NFLEIHFFHPB_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::KAJJEJMHCGD* (*)(void*, ::KAJJEJMHCGD*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x1E6CF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::KAJJEJMHCGD* PPEGOIODAKI(::KAJJEJMHCGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_PPEGOIODAKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAJJEJMHCGD* (*)(void*, ::KAJJEJMHCGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_PPEGOIODAKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFOKNNFMBDF = ::System::Boolean (*)(void*, ::KAJJEJMHCGD*, const ::MethodInfo*);
    struct Hook_BFOKNNFMBDF { static constexpr ::std::uintptr_t rva = 0x1E6CE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFOKNNFMBDF"; using Fn = Fn_BFOKNNFMBDF; };
    ::System::Boolean BFOKNNFMBDF(::KAJJEJMHCGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_BFOKNNFMBDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAJJEJMHCGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_BFOKNNFMBDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAEKDNGGBEN = ::System::Void (*)(void*, ::LIKNJLCIAGI*, const ::MethodInfo*);
    struct Hook_IAEKDNGGBEN { static constexpr ::std::uintptr_t rva = 0x1E6CF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKDNGGBEN"; using Fn = Fn_IAEKDNGGBEN; };
    ::System::Void IAEKDNGGBEN(::LIKNJLCIAGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAJJEJMHCGD_IAEKDNGGBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIKNJLCIAGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAJJEJMHCGD_IAEKDNGGBEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAJJEJMHCGD) == 0x38, "KAJJEJMHCGD size mismatch");
static_assert(offsetof(KAJJEJMHCGD, MOFEHOKGEJE) == 0x10, "KAJJEJMHCGD.MOFEHOKGEJE offset mismatch");
static_assert(offsetof(KAJJEJMHCGD, MFCHJFPOCIA) == 0x18, "KAJJEJMHCGD.MFCHJFPOCIA offset mismatch");
static_assert(offsetof(KAJJEJMHCGD, ALIKFDCKGJB) == 0x20, "KAJJEJMHCGD.ALIKFDCKGJB offset mismatch");
static_assert(offsetof(KAJJEJMHCGD, EBJKJAGJGPK) == 0x24, "KAJJEJMHCGD.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(KAJJEJMHCGD, NJDHHMLEHFL) == 0x28, "KAJJEJMHCGD.NJDHHMLEHFL offset mismatch");
static_assert(offsetof(KAJJEJMHCGD, HKPKPOFIDAA) == 0x2C, "KAJJEJMHCGD.HKPKPOFIDAA offset mismatch");
UNITYSDK_DIAG_POP
