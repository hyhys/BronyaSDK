#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/bm/BMKLCCOJMOF__InnerPauseReason.h"

#define IKDLFIPLPAD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE29050)
#define IKDLFIPLPAD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBE29060)
#define IKDLFIPLPAD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBE29120)
#define IKDLFIPLPAD_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xBE29180)
#define IKDLFIPLPAD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBE291C0)

namespace offsets {
struct IKDLFIPLPAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83770u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOHKGIMLCNH = 0x10u;
    static constexpr ::std::size_t kField_MCAPIAKDMAA = 0x14u;
    static constexpr ::std::size_t kField_HBOPBCMODIE = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE29050u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBE29060u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBE29120u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xBE29180u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBE291C0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKDLFIPLPAD_TypeDefinitionIndex = 83770u;
#pragma pack(push, 1)
class IKDLFIPLPAD : public ::Il2CppObject {
public:
    ::System::UInt32 BOHKGIMLCNH; // 0x10
    ::System::Boolean MCAPIAKDMAA; // 0x14
    ::BMKLCCOJMOF__InnerPauseReason HBOPBCMODIE; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::BMKLCCOJMOF__InnerPauseReason, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE29050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::BMKLCCOJMOF__InnerPauseReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDLFIPLPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::BMKLCCOJMOF__InnerPauseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDLFIPLPAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBE29060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDLFIPLPAD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDLFIPLPAD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBE29120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDLFIPLPAD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDLFIPLPAD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xBE29180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDLFIPLPAD_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDLFIPLPAD_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBE291C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKDLFIPLPAD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKDLFIPLPAD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKDLFIPLPAD) == 0x18, "IKDLFIPLPAD size mismatch");
static_assert(offsetof(IKDLFIPLPAD, BOHKGIMLCNH) == 0x10, "IKDLFIPLPAD.BOHKGIMLCNH offset mismatch");
static_assert(offsetof(IKDLFIPLPAD, MCAPIAKDMAA) == 0x14, "IKDLFIPLPAD.MCAPIAKDMAA offset mismatch");
static_assert(offsetof(IKDLFIPLPAD, HBOPBCMODIE) == 0x15, "IKDLFIPLPAD.HBOPBCMODIE offset mismatch");
UNITYSDK_DIAG_POP
