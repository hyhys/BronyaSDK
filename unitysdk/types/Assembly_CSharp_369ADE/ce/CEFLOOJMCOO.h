#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEFLOOJMCOO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB11050)
#define CEFLOOJMCOO_PAKFEFGCHFM_OFFSET UNITYSDK_OFFSET(0xDB10C90)

namespace offsets {
struct CEFLOOJMCOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58425u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPAEMDIADDL = 0x10u;
    static constexpr ::std::size_t kField_FICENPFBEBB = 0x18u;
    static constexpr ::std::size_t kField_JKHKAADJAEN = 0x1Cu;
    static constexpr ::std::size_t kField_OGBEHKGJFAF = 0x20u;
    static constexpr ::std::size_t kField_GEPHKCPLAJF = 0x24u;
    static constexpr ::std::uint32_t kStatic_DMMAEFCLCHK = 0x76FF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB11050u;
    static constexpr ::std::uintptr_t kRva_PAKFEFGCHFM = 0xDB10C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFLOOJMCOO_TypeDefinitionIndex = 58425u;
#pragma pack(push, 1)
class CEFLOOJMCOO : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HPAEMDIADDL; // 0x10
    ::System::UInt32 FICENPFBEBB; // 0x18
    ::System::UInt32 JKHKAADJAEN; // 0x1C
    ::System::UInt32 OGBEHKGJFAF; // 0x20
    ::System::UInt32 GEPHKCPLAJF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_DMMAEFCLCHK() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(CEFLOOJMCOO_TypeDefinitionIndex, 0x76FF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB11050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFLOOJMCOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFLOOJMCOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAKFEFGCHFM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PAKFEFGCHFM { static constexpr ::std::uintptr_t rva = 0xDB10C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKFEFGCHFM"; using Fn = Fn_PAKFEFGCHFM; };
    ::System::UInt32 PAKFEFGCHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFLOOJMCOO_PAKFEFGCHFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFLOOJMCOO_PAKFEFGCHFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFLOOJMCOO) == 0x28, "CEFLOOJMCOO size mismatch");
static_assert(offsetof(CEFLOOJMCOO, HPAEMDIADDL) == 0x10, "CEFLOOJMCOO.HPAEMDIADDL offset mismatch");
static_assert(offsetof(CEFLOOJMCOO, FICENPFBEBB) == 0x18, "CEFLOOJMCOO.FICENPFBEBB offset mismatch");
static_assert(offsetof(CEFLOOJMCOO, JKHKAADJAEN) == 0x1C, "CEFLOOJMCOO.JKHKAADJAEN offset mismatch");
static_assert(offsetof(CEFLOOJMCOO, OGBEHKGJFAF) == 0x20, "CEFLOOJMCOO.OGBEHKGJFAF offset mismatch");
static_assert(offsetof(CEFLOOJMCOO, GEPHKCPLAJF) == 0x24, "CEFLOOJMCOO.GEPHKCPLAJF offset mismatch");
UNITYSDK_DIAG_POP
