#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGHKMDMHAOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E888D80)
#define BGHKMDMHAOF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E888D90)

namespace offsets {
struct BGHKMDMHAOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JLBPIGJLCIL = 0x5200u;
    static constexpr ::std::uint32_t kStatic_GLBHIOPAOJA = 0x5208u;
    static constexpr ::std::uint32_t kStatic_DFCKFCILBGD = 0x5210u;
    static constexpr ::std::uint32_t kStatic_NAGGKPPOPBE = 0x5218u;
    static constexpr ::std::uint32_t kStatic_HAHHGIHGPBN = 0x5220u;
    static constexpr ::std::uint32_t kStatic_MNICNHAJONA = 0x5228u;
    static constexpr ::std::uint32_t kStatic_CPPMPBDLCFN = 0x5230u;
    static constexpr ::std::uint32_t kStatic_IDEMFBIDBPC = 0x5238u;
    static constexpr ::std::uint32_t kStatic_DHOGKDDBJOM = 0x5240u;
    static constexpr ::std::uint32_t kStatic_MNICCCKDBEG = 0x5248u;
    static constexpr ::std::uint32_t kStatic_DCCKGKNIABJ = 0x5250u;
    static constexpr ::std::uint32_t kStatic_NNIKCOJCHKL = 0x5258u;
    static constexpr ::std::uint32_t kStatic_FDMPOLNIKCF = 0x5260u;
    static constexpr ::std::uint32_t kStatic_HDNJPJKNMPD = 0x5268u;
    static constexpr ::std::uint32_t kStatic_IOGIIHPHLFG = 0x5270u;
    static constexpr ::std::uint32_t kStatic_HJMJAEOEGKM = 0x5278u;
    static constexpr ::std::uint32_t kStatic_MPOEFFDKHDL = 0x5280u;
    static constexpr ::std::uint32_t kStatic_OKBMHIHFEKI = 0x5288u;
    static constexpr ::std::uint32_t kStatic_MGGEPMKCOHH = 0x5290u;
    static constexpr ::std::uint32_t kStatic_OLPMDKONDKL = 0x5298u;
    static constexpr ::std::uint32_t kStatic_IDOJFNDDGAB = 0x52A0u;
    static constexpr ::std::uint32_t kStatic_FDMANMAGNMP = 0x52A8u;
    static constexpr ::std::uint32_t kStatic_INPEAIOENCF = 0x52B0u;
    static constexpr ::std::uint32_t kStatic_AFPEGDJLPGG = 0x52B8u;
    static constexpr ::std::uint32_t kStatic_DPJAGEHENJC = 0x52C0u;
    static constexpr ::std::uint32_t kStatic_PJNOEHLBPAI = 0x52C8u;
    static constexpr ::std::uint32_t kStatic_GCILLHGLHGI = 0x52D0u;
    static constexpr ::std::uint32_t kStatic_MKELBPECIMA = 0x34D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E888D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E888D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGHKMDMHAOF_TypeDefinitionIndex = 44066u;
#pragma pack(push, 1)
class BGHKMDMHAOF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JLBPIGJLCIL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5200u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GLBHIOPAOJA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5208u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DFCKFCILBGD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5210u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NAGGKPPOPBE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5218u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HAHHGIHGPBN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5220u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MNICNHAJONA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5228u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CPPMPBDLCFN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5230u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IDEMFBIDBPC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5238u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DHOGKDDBJOM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5240u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MNICCCKDBEG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5248u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DCCKGKNIABJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5250u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NNIKCOJCHKL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5258u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FDMPOLNIKCF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5260u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HDNJPJKNMPD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5268u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IOGIIHPHLFG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5270u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HJMJAEOEGKM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5278u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MPOEFFDKHDL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5280u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OKBMHIHFEKI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5288u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MGGEPMKCOHH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5290u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OLPMDKONDKL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x5298u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IDOJFNDDGAB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FDMANMAGNMP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_INPEAIOENCF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AFPEGDJLPGG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DPJAGEHENJC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PJNOEHLBPAI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GCILLHGLHGI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x52D0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MKELBPECIMA() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(BGHKMDMHAOF_TypeDefinitionIndex, 0x34D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E888D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHKMDMHAOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHKMDMHAOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E888D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGHKMDMHAOF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGHKMDMHAOF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGHKMDMHAOF) == 0x10, "BGHKMDMHAOF size mismatch");
UNITYSDK_DIAG_POP
