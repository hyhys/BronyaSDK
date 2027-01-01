#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMHDGNNIFCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1820D0)
#define JMHDGNNIFCA_PAKFEFGCHFM_OFFSET UNITYSDK_OFFSET(0xC180FA0)
#define JMHDGNNIFCA_KFPKDOLMMNC_OFFSET UNITYSDK_OFFSET(0xC181310)
#define JMHDGNNIFCA_FJGGODFCDCJ_OFFSET UNITYSDK_OFFSET(0xC181D30)

namespace offsets {
struct JMHDGNNIFCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61418u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNJNGIOGGKH = 0x10u;
    static constexpr ::std::size_t kField_KAPJNJDCACL = 0x18u;
    static constexpr ::std::size_t kField_AMCPMEAOJJK = 0x1Cu;
    static constexpr ::std::size_t kField_FGIGJGGFIOP = 0x20u;
    static constexpr ::std::uint32_t kStatic_DMMAEFCLCHK = 0xD580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1820D0u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM = 0xC180FA0u;
    static constexpr ::std::uintptr_t kRva_KFPKDOLMMNC = 0xC181310u;
    static constexpr ::std::uintptr_t kRva_FJGGODFCDCJ = 0xC181D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMHDGNNIFCA_TypeDefinitionIndex = 61418u;
#pragma pack(push, 1)
class JMHDGNNIFCA : public ::Il2CppObject {
public:
    ::Il2CppList<::PKFBNIHNLGG>* CNJNGIOGGKH; // 0x10
    ::System::UInt32 KAPJNJDCACL; // 0x18
    ::System::UInt32 AMCPMEAOJJK; // 0x1C
    ::System::UInt32 FGIGJGGFIOP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_DMMAEFCLCHK() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(JMHDGNNIFCA_TypeDefinitionIndex, 0xD580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1820D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHDGNNIFCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHDGNNIFCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM { static constexpr ::std::uintptr_t rva = 0xC180FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM; };
    ::System::UInt32 PAKFEFGCHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHDGNNIFCA_PAKFEFGCHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHDGNNIFCA_PAKFEFGCHFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFPKDOLMMNC = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleInstance*, ::JMHDGNNIFCA*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_KFPKDOLMMNC { static constexpr ::std::uintptr_t rva = 0xC181310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPKDOLMMNC"; using Fn = Fn_KFPKDOLMMNC; };
    ::System::Boolean KFPKDOLMMNC(::RPG::GameCore::BattleInstance* a1, ::JMHDGNNIFCA* a2, ::Il2CppList<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHDGNNIFCA_KFPKDOLMMNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleInstance*, ::JMHDGNNIFCA*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHDGNNIFCA_KFPKDOLMMNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FJGGODFCDCJ = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_FJGGODFCDCJ { static constexpr ::std::uintptr_t rva = 0xC181D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGGODFCDCJ"; using Fn = Fn_FJGGODFCDCJ; };
    ::System::Void FJGGODFCDCJ(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMHDGNNIFCA_FJGGODFCDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMHDGNNIFCA_FJGGODFCDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMHDGNNIFCA) == 0x28, "JMHDGNNIFCA size mismatch");
static_assert(offsetof(JMHDGNNIFCA, CNJNGIOGGKH) == 0x10, "JMHDGNNIFCA.CNJNGIOGGKH offset mismatch");
static_assert(offsetof(JMHDGNNIFCA, KAPJNJDCACL) == 0x18, "JMHDGNNIFCA.KAPJNJDCACL offset mismatch");
static_assert(offsetof(JMHDGNNIFCA, AMCPMEAOJJK) == 0x1C, "JMHDGNNIFCA.AMCPMEAOJJK offset mismatch");
static_assert(offsetof(JMHDGNNIFCA, FGIGJGGFIOP) == 0x20, "JMHDGNNIFCA.FGIGJGGFIOP offset mismatch");
UNITYSDK_DIAG_POP
