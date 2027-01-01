#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKOJJCIIKAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC420D20)
#define KKOJJCIIKAH_CMLKHFGEPHC_OFFSET UNITYSDK_OFFSET(0xC420D50)
#define KKOJJCIIKAH_AOPMFJBFKLG_OFFSET UNITYSDK_OFFSET(0xC420F20)
#define KKOJJCIIKAH_AKJDHPLMFEG_OFFSET UNITYSDK_OFFSET(0xC421710)
#define KKOJJCIIKAH_FLNENANCDOL_OFFSET UNITYSDK_OFFSET(0xC421800)

namespace offsets {
struct KKOJJCIIKAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87628u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGKPKBEGEGG = 0x10u;
    static constexpr ::std::size_t kField_PNECLJKDONF = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC420D20u;
    static constexpr ::std::uintptr_t kRva_CMLKHFGEPHC = 0xC420D50u;
    static constexpr ::std::uintptr_t kRva_AOPMFJBFKLG = 0xC420F20u;
    static constexpr ::std::uintptr_t kRva_AKJDHPLMFEG = 0xC421710u;
    static constexpr ::std::uintptr_t kRva_FLNENANCDOL = 0xC421800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKOJJCIIKAH_TypeDefinitionIndex = 87628u;
#pragma pack(push, 1)
class KKOJJCIIKAH : public ::Il2CppObject {
public:
    using u_u_c = ::KKOJJCIIKAH__u_u_c;
    ::COPMGEHDGNP* NGKPKBEGEGG; // 0x10
    ::Il2CppObject* PNECLJKDONF; // 0x18
    ::OKIBHNGFOLI* JDGBDKHIEGG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC420D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMLKHFGEPHC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMLKHFGEPHC { static constexpr ::std::uintptr_t rva = 0xC420D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMLKHFGEPHC"; using Fn = Fn_CMLKHFGEPHC; };
    ::System::Void CMLKHFGEPHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_CMLKHFGEPHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_CMLKHFGEPHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOPMFJBFKLG = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_AOPMFJBFKLG { static constexpr ::std::uintptr_t rva = 0xC420F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPMFJBFKLG"; using Fn = Fn_AOPMFJBFKLG; };
    ::Il2CppList<::System::UInt32>* AOPMFJBFKLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_AOPMFJBFKLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_AOPMFJBFKLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKJDHPLMFEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKJDHPLMFEG { static constexpr ::std::uintptr_t rva = 0xC421710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJDHPLMFEG"; using Fn = Fn_AKJDHPLMFEG; };
    ::System::Void AKJDHPLMFEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_AKJDHPLMFEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_AKJDHPLMFEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLNENANCDOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLNENANCDOL { static constexpr ::std::uintptr_t rva = 0xC421800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNENANCDOL"; using Fn = Fn_FLNENANCDOL; };
    ::System::Boolean FLNENANCDOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKOJJCIIKAH_FLNENANCDOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKOJJCIIKAH_FLNENANCDOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKOJJCIIKAH) == 0x28, "KKOJJCIIKAH size mismatch");
static_assert(offsetof(KKOJJCIIKAH, NGKPKBEGEGG) == 0x10, "KKOJJCIIKAH.NGKPKBEGEGG offset mismatch");
static_assert(offsetof(KKOJJCIIKAH, PNECLJKDONF) == 0x18, "KKOJJCIIKAH.PNECLJKDONF offset mismatch");
static_assert(offsetof(KKOJJCIIKAH, JDGBDKHIEGG) == 0x20, "KKOJJCIIKAH.JDGBDKHIEGG offset mismatch");
UNITYSDK_DIAG_POP
