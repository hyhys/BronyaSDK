#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"

#define LAFAMEHCOOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A5B90)
#define LAFAMEHCOOE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5A5940)
#define LAFAMEHCOOE_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5A59B0)
#define LAFAMEHCOOE_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC5A5A10)

namespace offsets {
struct LAFAMEHCOOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69000u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJKBBDNJFDN = 0x20u;
    static constexpr ::std::size_t kField_IGDOFKLAILH = 0x28u;
    static constexpr ::std::size_t kField_DKKJNPPHDPM = 0x2Cu;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A5B90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5A5940u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC5A59B0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC5A5A10u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFAMEHCOOE_TypeDefinitionIndex = 69000u;
#pragma pack(push, 1)
class LAFAMEHCOOE : public ::MLKDDLHNNHH {
public:
    ::DHOKPKHPKCH* MJKBBDNJFDN; // 0x20
    ::System::UInt32 IGDOFKLAILH; // 0x28
    ::System::Boolean DKKJNPPHDPM; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAMEHCOOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAMEHCOOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LAFAMEHCOOE* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5A5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LAFAMEHCOOE* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAMEHCOOE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAFAMEHCOOE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAMEHCOOE_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC5A59B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAMEHCOOE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAMEHCOOE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC5A5A10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAMEHCOOE_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAMEHCOOE_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFAMEHCOOE) == 0x38, "LAFAMEHCOOE size mismatch");
static_assert(offsetof(LAFAMEHCOOE, MJKBBDNJFDN) == 0x20, "LAFAMEHCOOE.MJKBBDNJFDN offset mismatch");
static_assert(offsetof(LAFAMEHCOOE, IGDOFKLAILH) == 0x28, "LAFAMEHCOOE.IGDOFKLAILH offset mismatch");
static_assert(offsetof(LAFAMEHCOOE, DKKJNPPHDPM) == 0x2C, "LAFAMEHCOOE.DKKJNPPHDPM offset mismatch");
static_assert(offsetof(LAFAMEHCOOE, BDPIMPJOJBK) == 0x30, "LAFAMEHCOOE.BDPIMPJOJBK offset mismatch");
UNITYSDK_DIAG_POP
