#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLKAJKKLGOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA14540)
#define PLKAJKKLGOL_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x1EA13FE0)
#define PLKAJKKLGOL_CMFGFDOOFFI_OFFSET UNITYSDK_OFFSET(0x1EA140E0)
#define PLKAJKKLGOL_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x1EA141E0)
#define PLKAJKKLGOL_KMGPABAGLJK_OFFSET UNITYSDK_OFFSET(0x1EA142E0)
#define PLKAJKKLGOL_BEMEBBALIKK_OFFSET UNITYSDK_OFFSET(0x1EA143E0)
#define PLKAJKKLGOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA144E0)

namespace offsets {
struct PLKAJKKLGOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43910u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_DGGCFDKJDPO = 0x18u;
    static constexpr ::std::size_t kField_BCDBBCEILIC = 0x1Cu;
    static constexpr ::std::size_t kField_CMNNGJKFIOM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA14540u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x1EA13FE0u;
    static constexpr ::std::uintptr_t kRva_CMFGFDOOFFI = 0x1EA140E0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x1EA141E0u;
    static constexpr ::std::uintptr_t kRva_KMGPABAGLJK = 0x1EA142E0u;
    static constexpr ::std::uintptr_t kRva_BEMEBBALIKK = 0x1EA143E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA144E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLKAJKKLGOL_TypeDefinitionIndex = 43910u;
#pragma pack(push, 1)
class PLKAJKKLGOL : public ::Il2CppObject {
public:
    ::DBELNCKIDFH* EABKOHGCHFP; // 0x10
    ::System::UInt32 DGGCFDKJDPO; // 0x18
    ::System::Boolean BCDBBCEILIC; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 CMNNGJKFIOM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA14540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x1EA13FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMFGFDOOFFI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CMFGFDOOFFI { static constexpr ::std::uintptr_t rva = 0x1EA140E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFGFDOOFFI"; using Fn = Fn_CMFGFDOOFFI; };
    ::System::UInt32 CMFGFDOOFFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_CMFGFDOOFFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_CMFGFDOOFFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::MatchThreePropType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x1EA141E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::MatchThreePropType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreePropType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMGPABAGLJK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMGPABAGLJK { static constexpr ::std::uintptr_t rva = 0x1EA142E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMGPABAGLJK"; using Fn = Fn_KMGPABAGLJK; };
    ::System::UInt32 KMGPABAGLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_KMGPABAGLJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_KMGPABAGLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMEBBALIKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BEMEBBALIKK { static constexpr ::std::uintptr_t rva = 0x1EA143E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMEBBALIKK"; using Fn = Fn_BEMEBBALIKK; };
    ::System::UInt32 BEMEBBALIKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_BEMEBBALIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_BEMEBBALIKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA144E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLKAJKKLGOL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLKAJKKLGOL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLKAJKKLGOL) == 0x28, "PLKAJKKLGOL size mismatch");
static_assert(offsetof(PLKAJKKLGOL, EABKOHGCHFP) == 0x10, "PLKAJKKLGOL.EABKOHGCHFP offset mismatch");
static_assert(offsetof(PLKAJKKLGOL, DGGCFDKJDPO) == 0x18, "PLKAJKKLGOL.DGGCFDKJDPO offset mismatch");
static_assert(offsetof(PLKAJKKLGOL, BCDBBCEILIC) == 0x1C, "PLKAJKKLGOL.BCDBBCEILIC offset mismatch");
static_assert(offsetof(PLKAJKKLGOL, CMNNGJKFIOM) == 0x20, "PLKAJKKLGOL.CMNNGJKFIOM offset mismatch");
UNITYSDK_DIAG_POP
