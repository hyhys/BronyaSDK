#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGJINBJDAHN_CTOR_OFFSET UNITYSDK_OFFSET(0xD359E50)
#define PGJINBJDAHN_CCTOR_OFFSET UNITYSDK_OFFSET(0xD359F00)
#define PGJINBJDAHN_MJEGIKKOGAF_OFFSET UNITYSDK_OFFSET(0xD359C50)
#define PGJINBJDAHN_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xD359D50)

namespace offsets {
struct PGJINBJDAHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56729u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDHBDIEIGKF = 0x10u;
    static constexpr ::std::size_t kField_CMHCFOMDBGM = 0x18u;
    static constexpr ::std::size_t kField_EAIBNKPIJBK = 0x20u;
    static constexpr ::std::size_t kField_ICMOLOJEKDF = 0x28u;
    static constexpr ::std::size_t kField_PCDBKOKPOPG = 0x29u;
    static constexpr ::std::uint32_t kStatic_JNKBIGPJDNK = 0x58A20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD359E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD359F00u;
    static constexpr ::std::uintptr_t kRva_MJEGIKKOGAF = 0xD359C50u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xD359D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGJINBJDAHN_TypeDefinitionIndex = 56729u;
#pragma pack(push, 1)
class PGJINBJDAHN : public ::Il2CppObject {
public:
    ::Il2CppList<::GODJKFFNCNI>* FDHBDIEIGKF; // 0x10
    ::Il2CppList<::CFJJFFMMEAF>* CMHCFOMDBGM; // 0x18
    ::std::uint8_t EAIBNKPIJBK[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean ICMOLOJEKDF; // 0x28
    ::System::Boolean PCDBKOKPOPG; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PGJINBJDAHN** StaticGet_JNKBIGPJDNK() noexcept {
        return reinterpret_cast<::PGJINBJDAHN**>(::Il2CppClass::GetStaticFieldFromIndex(PGJINBJDAHN_TypeDefinitionIndex, 0x58A20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD359E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJINBJDAHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJINBJDAHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD359F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJINBJDAHN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJINBJDAHN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MJEGIKKOGAF = ::System::Void (*)(void*, ::PGJINBJDAHN*, const ::MethodInfo*);
    struct Hook_MJEGIKKOGAF { static constexpr ::std::uintptr_t rva = 0xD359C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEGIKKOGAF"; using Fn = Fn_MJEGIKKOGAF; };
    ::System::Void MJEGIKKOGAF(::PGJINBJDAHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJINBJDAHN_MJEGIKKOGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGJINBJDAHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJINBJDAHN_MJEGIKKOGAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::PGJINBJDAHN* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xD359D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::PGJINBJDAHN* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJINBJDAHN_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGJINBJDAHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJINBJDAHN_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGJINBJDAHN) == 0x30, "PGJINBJDAHN size mismatch");
static_assert(offsetof(PGJINBJDAHN, FDHBDIEIGKF) == 0x10, "PGJINBJDAHN.FDHBDIEIGKF offset mismatch");
static_assert(offsetof(PGJINBJDAHN, CMHCFOMDBGM) == 0x18, "PGJINBJDAHN.CMHCFOMDBGM offset mismatch");
static_assert(offsetof(PGJINBJDAHN, EAIBNKPIJBK) == 0x20, "PGJINBJDAHN.EAIBNKPIJBK offset mismatch");
static_assert(offsetof(PGJINBJDAHN, ICMOLOJEKDF) == 0x28, "PGJINBJDAHN.ICMOLOJEKDF offset mismatch");
static_assert(offsetof(PGJINBJDAHN, PCDBKOKPOPG) == 0x29, "PGJINBJDAHN.PCDBKOKPOPG offset mismatch");
UNITYSDK_DIAG_POP
