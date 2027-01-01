#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OMHBBBHBGBB_CTOR_OFFSET UNITYSDK_OFFSET(0xD02B2A0)
#define OMHBBBHBGBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD02B380)
#define OMHBBBHBGBB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD02B3C0)
#define OMHBBBHBGBB_IOONKCMPADG_OFFSET UNITYSDK_OFFSET(0xD02B700)

namespace offsets {
struct OMHBBBHBGBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56196u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x28u;
    static constexpr ::std::size_t kField_NMJKNKGGBOD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD02B2A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD02B380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD02B3C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IOONKCMPADG = 0xD02B700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMHBBBHBGBB_TypeDefinitionIndex = 56196u;
#pragma pack(push, 1)
class OMHBBBHBGBB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x28
    ::std::uint8_t NMJKNKGGBOD[0x1]; // 0x2C (opaque: RPG.GameCore.ArrayPoolWrapper<MNBNFBAMKKI>)
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CFPAENNGMMO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD02B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CFPAENNGMMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHBBBHBGBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CFPAENNGMMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHBBBHBGBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD02B380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHBBBHBGBB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHBBBHBGBB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD02B3C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHBBBHBGBB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHBBBHBGBB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOONKCMPADG = ::RPG::GameCore::FixPoint (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_IOONKCMPADG { static constexpr ::std::uintptr_t rva = 0xD02B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOONKCMPADG"; using Fn = Fn_IOONKCMPADG; };
    ::RPG::GameCore::FixPoint IOONKCMPADG(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMHBBBHBGBB_IOONKCMPADG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMHBBBHBGBB_IOONKCMPADG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMHBBBHBGBB) == 0x30, "OMHBBBHBGBB size mismatch");
static_assert(offsetof(OMHBBBHBGBB, DIJHOMCLPEG) == 0x28, "OMHBBBHBGBB.DIJHOMCLPEG offset mismatch");
static_assert(offsetof(OMHBBBHBGBB, NMJKNKGGBOD) == 0x2C, "OMHBBBHBGBB.NMJKNKGGBOD offset mismatch");
UNITYSDK_DIAG_POP
