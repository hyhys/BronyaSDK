#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesToastStyleType.h"

#define EPBHHKLMKNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA960D0)
#define EPBHHKLMKNK_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x1EA95EC0)
#define EPBHHKLMKNK_GKMDJFIGIID_OFFSET UNITYSDK_OFFSET(0x1EA96050)

namespace offsets {
struct EPBHHKLMKNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45488u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x20u;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x28u;
    static constexpr ::std::size_t kField_KICGKFDELJP = 0x2Cu;
    static constexpr ::std::size_t kField_HCBMABMLFPG = 0x30u;
    static constexpr ::std::size_t kField_IEHMINGBCOH = 0x31u;
    static constexpr ::std::size_t kField_MJLPOEMDNHD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA960D0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0x1EA95EC0u;
    static constexpr ::std::uintptr_t kRva_GKMDJFIGIID = 0x1EA96050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPBHHKLMKNK_TypeDefinitionIndex = 45488u;
#pragma pack(push, 1)
class EPBHHKLMKNK : public ::Il2CppObject {
public:
    ::System::String* NMMKDFFHOLL; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::String* KBEPAIAFLHL; // 0x20
    ::System::Single KIPAGNCANAJ; // 0x28
    ::RPG::GameCore::ChenLingFesToastStyleType KICGKFDELJP; // 0x2C
    ::System::Boolean HCBMABMLFPG; // 0x30
    ::System::Boolean IEHMINGBCOH; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single MJLPOEMDNHD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA960D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBHHKLMKNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBHHKLMKNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::RPG::GameCore::ChenLingFesToastStyleType, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0x1EA95EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Single a4, ::RPG::GameCore::ChenLingFesToastStyleType a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBHHKLMKNK_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::RPG::GameCore::ChenLingFesToastStyleType, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBHHKLMKNK_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GKMDJFIGIID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKMDJFIGIID { static constexpr ::std::uintptr_t rva = 0x1EA96050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMDJFIGIID"; using Fn = Fn_GKMDJFIGIID; };
    ::System::Void GKMDJFIGIID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPBHHKLMKNK_GKMDJFIGIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPBHHKLMKNK_GKMDJFIGIID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPBHHKLMKNK) == 0x38, "EPBHHKLMKNK size mismatch");
static_assert(offsetof(EPBHHKLMKNK, NMMKDFFHOLL) == 0x10, "EPBHHKLMKNK.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, OLOIFNNLKJP) == 0x18, "EPBHHKLMKNK.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, KBEPAIAFLHL) == 0x20, "EPBHHKLMKNK.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, KIPAGNCANAJ) == 0x28, "EPBHHKLMKNK.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, KICGKFDELJP) == 0x2C, "EPBHHKLMKNK.KICGKFDELJP offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, HCBMABMLFPG) == 0x30, "EPBHHKLMKNK.HCBMABMLFPG offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, IEHMINGBCOH) == 0x31, "EPBHHKLMKNK.IEHMINGBCOH offset mismatch");
static_assert(offsetof(EPBHHKLMKNK, MJLPOEMDNHD) == 0x34, "EPBHHKLMKNK.MJLPOEMDNHD offset mismatch");
UNITYSDK_DIAG_POP
