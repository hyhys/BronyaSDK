#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define GMAOEPIDIKC_CTOR_OFFSET UNITYSDK_OFFSET(0x17569910)
#define GMAOEPIDIKC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x17569920)
#define GMAOEPIDIKC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17569A90)
#define GMAOEPIDIKC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17569AD0)
#define GMAOEPIDIKC_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x17569B30)
#define GMAOEPIDIKC_ONCPBPEOIOH_OFFSET UNITYSDK_OFFSET(0x17569B70)

namespace offsets {
struct GMAOEPIDIKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83777u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEKOLFOMFAI = 0x10u;
    static constexpr ::std::size_t kField_DKKBCEMONAJ = 0x18u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x1Cu;
    static constexpr ::std::size_t kField_BOHKGIMLCNH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17569910u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x17569920u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17569A90u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17569AD0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x17569B30u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_ONCPBPEOIOH = 0x17569B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAOEPIDIKC_TypeDefinitionIndex = 83777u;
#pragma pack(push, 1)
class GMAOEPIDIKC : public ::Il2CppObject {
public:
    ::RPG::MVector2 IEKOLFOMFAI; // 0x10
    ::System::UInt32 DKKBCEMONAJ; // 0x18
    ::System::Boolean PIPLLENMLIM; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 BOHKGIMLCNH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17569910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::MVector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAOEPIDIKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAOEPIDIKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x17569920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAOEPIDIKC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAOEPIDIKC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17569A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAOEPIDIKC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAOEPIDIKC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17569AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAOEPIDIKC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAOEPIDIKC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x17569B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAOEPIDIKC_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAOEPIDIKC_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ONCPBPEOIOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONCPBPEOIOH { static constexpr ::std::uintptr_t rva = 0x17569B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCPBPEOIOH"; using Fn = Fn_ONCPBPEOIOH; };
    ::System::Void ONCPBPEOIOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAOEPIDIKC_ONCPBPEOIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAOEPIDIKC_ONCPBPEOIOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAOEPIDIKC) == 0x28, "GMAOEPIDIKC size mismatch");
static_assert(offsetof(GMAOEPIDIKC, IEKOLFOMFAI) == 0x10, "GMAOEPIDIKC.IEKOLFOMFAI offset mismatch");
static_assert(offsetof(GMAOEPIDIKC, DKKBCEMONAJ) == 0x18, "GMAOEPIDIKC.DKKBCEMONAJ offset mismatch");
static_assert(offsetof(GMAOEPIDIKC, PIPLLENMLIM) == 0x1C, "GMAOEPIDIKC.PIPLLENMLIM offset mismatch");
static_assert(offsetof(GMAOEPIDIKC, BOHKGIMLCNH) == 0x20, "GMAOEPIDIKC.BOHKGIMLCNH offset mismatch");
UNITYSDK_DIAG_POP
