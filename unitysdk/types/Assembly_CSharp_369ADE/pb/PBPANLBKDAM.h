#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBOAHKAAECG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PBPANLBKDAM_CTOR_OFFSET UNITYSDK_OFFSET(0xD10AA20)
#define PBPANLBKDAM_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD10AA40)
#define PBPANLBKDAM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD10ADC0)
#define PBPANLBKDAM_GNEIJDOMJFL_OFFSET UNITYSDK_OFFSET(0xD10AB50)
#define PBPANLBKDAM_HJJEPFOFOKI_OFFSET UNITYSDK_OFFSET(0xD10B230)

namespace offsets {
struct PBPANLBKDAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79370u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDNMEPNBGCF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD10AA20u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD10AA40u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD10ADC0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_GNEIJDOMJFL = 0xD10AB50u;
    static constexpr ::std::uintptr_t kRva_HJJEPFOFOKI = 0xD10B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBPANLBKDAM_TypeDefinitionIndex = 79370u;
#pragma pack(push, 1)
class PBPANLBKDAM : public ::CBOAHKAAECG {
public:
    ::RPG::MVector3 KDNMEPNBGCF; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD10AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPANLBKDAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPANLBKDAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD10AA40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPANLBKDAM_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPANLBKDAM_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD10ADC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPANLBKDAM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPANLBKDAM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GNEIJDOMJFL = ::RPG::MVector3 (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook_GNEIJDOMJFL { static constexpr ::std::uintptr_t rva = 0xD10AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNEIJDOMJFL"; using Fn = Fn_GNEIJDOMJFL; };
    ::RPG::MVector3 GNEIJDOMJFL(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPANLBKDAM_GNEIJDOMJFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPANLBKDAM_GNEIJDOMJFL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJJEPFOFOKI = ::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJJEPFOFOKI { static constexpr ::std::uintptr_t rva = 0xD10B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJEPFOFOKI"; using Fn = Fn_HJJEPFOFOKI; };
    ::KHPOKIKCOFO* HJJEPFOFOKI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBPANLBKDAM_HJJEPFOFOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBPANLBKDAM_HJJEPFOFOKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBPANLBKDAM) == 0x38, "PBPANLBKDAM size mismatch");
static_assert(offsetof(PBPANLBKDAM, KDNMEPNBGCF) == 0x28, "PBPANLBKDAM.KDNMEPNBGCF offset mismatch");
UNITYSDK_DIAG_POP
