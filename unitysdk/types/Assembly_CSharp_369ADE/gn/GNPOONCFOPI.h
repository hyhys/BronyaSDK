#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNPOONCFOPI_CTOR_OFFSET UNITYSDK_OFFSET(0x175C6490)
#define GNPOONCFOPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175C64A0)
#define GNPOONCFOPI_HEHOEOFNGPG_OFFSET UNITYSDK_OFFSET(0x175C64F0)
#define GNPOONCFOPI_KINLCNAJDMC_OFFSET UNITYSDK_OFFSET(0x175C6590)

namespace offsets {
struct GNPOONCFOPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54602u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OKDDBCHCNGO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C6490u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175C64A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HEHOEOFNGPG = 0x175C64F0u;
    static constexpr ::std::uintptr_t kRva_KINLCNAJDMC = 0x175C6590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNPOONCFOPI_TypeDefinitionIndex = 54602u;
#pragma pack(push, 1)
class GNPOONCFOPI : public ::Il2CppObject {
public:
    ::RPG::GameCore::PerceiveValueTriggerConfig* IGHAHBNLIJA; // 0x10
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::System::Single OKDDBCHCNGO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PerceiveValueTriggerConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PerceiveValueTriggerConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPOONCFOPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PerceiveValueTriggerConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPOONCFOPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175C64A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPOONCFOPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPOONCFOPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HEHOEOFNGPG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEHOEOFNGPG { static constexpr ::std::uintptr_t rva = 0x175C64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHOEOFNGPG"; using Fn = Fn_HEHOEOFNGPG; };
    ::System::Void HEHOEOFNGPG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPOONCFOPI_HEHOEOFNGPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPOONCFOPI_HEHOEOFNGPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KINLCNAJDMC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KINLCNAJDMC { static constexpr ::std::uintptr_t rva = 0x175C6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINLCNAJDMC"; using Fn = Fn_KINLCNAJDMC; };
    ::System::Void KINLCNAJDMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPOONCFOPI_KINLCNAJDMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPOONCFOPI_KINLCNAJDMC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNPOONCFOPI) == 0x28, "GNPOONCFOPI size mismatch");
static_assert(offsetof(GNPOONCFOPI, IGHAHBNLIJA) == 0x10, "GNPOONCFOPI.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GNPOONCFOPI, DDDNLILNMKA) == 0x18, "GNPOONCFOPI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GNPOONCFOPI, OKDDBCHCNGO) == 0x20, "GNPOONCFOPI.OKDDBCHCNGO offset mismatch");
UNITYSDK_DIAG_POP
