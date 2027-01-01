#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyPlayerActionState.h"

#define CBOAHKAAECG_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1A50)
#define CBOAHKAAECG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD7D1A60)
#define CBOAHKAAECG_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xD7D1AC0)
#define CBOAHKAAECG_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xD7D1B00)
#define CBOAHKAAECG_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xD7D1B50)
#define CBOAHKAAECG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD7D1B90)

namespace offsets {
struct CBOAHKAAECG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79365u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7D1A50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD7D1A60u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0xD7D1AC0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xD7D1B00u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xD7D1B50u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD7D1B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBOAHKAAECG_TypeDefinitionIndex = 79365u;
#pragma pack(push, 1)
class CBOAHKAAECG : public ::Il2CppObject {
public:
    ::KGMBGMIGHOE* IGHAHBNLIJA; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::RPG::Client::UI3DGame::MonopolyPlayerActionState DLNIGFGLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7D1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMBGMIGHOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBOAHKAAECG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMBGMIGHOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBOAHKAAECG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD7D1A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBOAHKAAECG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBOAHKAAECG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::UI3DGame::MonopolyPlayerActionState (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0xD7D1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::RPG::Client::UI3DGame::MonopolyPlayerActionState LCKCABJFHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBOAHKAAECG_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI3DGame::MonopolyPlayerActionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBOAHKAAECG_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xD7D1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBOAHKAAECG_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBOAHKAAECG_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xD7D1B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBOAHKAAECG_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBOAHKAAECG_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD7D1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBOAHKAAECG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBOAHKAAECG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBOAHKAAECG) == 0x28, "CBOAHKAAECG size mismatch");
static_assert(offsetof(CBOAHKAAECG, IGHAHBNLIJA) == 0x10, "CBOAHKAAECG.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CBOAHKAAECG, FKINCGODJEP) == 0x18, "CBOAHKAAECG.FKINCGODJEP offset mismatch");
static_assert(offsetof(CBOAHKAAECG, DLNIGFGLPLJ) == 0x20, "CBOAHKAAECG.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
