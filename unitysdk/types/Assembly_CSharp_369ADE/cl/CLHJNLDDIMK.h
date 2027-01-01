#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"

#define CLHJNLDDIMK_CTOR_OFFSET UNITYSDK_OFFSET(0xED5BCE0)
#define CLHJNLDDIMK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xED5B680)
#define CLHJNLDDIMK_CLEAR_OFFSET UNITYSDK_OFFSET(0xED5B6F0)
#define CLHJNLDDIMK_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xED5B750)

namespace offsets {
struct CLHJNLDDIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69004u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEMPGINAJLG = 0x20u;
    static constexpr ::std::size_t kField_HNEBOCDHJGF = 0x28u;
    static constexpr ::std::size_t kField_EDELMDIBDPG = 0x30u;
    static constexpr ::std::size_t kField_OAPDFFIBEBJ = 0x38u;
    static constexpr ::std::size_t kField_MKHIJCGJOGI = 0x3Cu;
    static constexpr ::std::size_t kField_BDPIMPJOJBK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED5BCE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xED5B680u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xED5B6F0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xED5B750u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLHJNLDDIMK_TypeDefinitionIndex = 69004u;
#pragma pack(push, 1)
class CLHJNLDDIMK : public ::MLKDDLHNNHH {
public:
    using u_u_c_u_DisplayClass2_0 = ::CLHJNLDDIMK__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::System::UInt32>* AEMPGINAJLG; // 0x20
    ::OFGBOCFGHEE* HNEBOCDHJGF; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::PLKAJKKLGOL*>* EDELMDIBDPG; // 0x30
    ::System::Boolean OAPDFFIBEBJ; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 MKHIJCGJOGI; // 0x3C
    ::RPG::Client::LittleGame::Match3::OpponentRole BDPIMPJOJBK; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED5BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHJNLDDIMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHJNLDDIMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CLHJNLDDIMK* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xED5B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CLHJNLDDIMK* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHJNLDDIMK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLHJNLDDIMK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHJNLDDIMK_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xED5B6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHJNLDDIMK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHJNLDDIMK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xED5B750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLHJNLDDIMK_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLHJNLDDIMK_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLHJNLDDIMK) == 0x48, "CLHJNLDDIMK size mismatch");
static_assert(offsetof(CLHJNLDDIMK, AEMPGINAJLG) == 0x20, "CLHJNLDDIMK.AEMPGINAJLG offset mismatch");
static_assert(offsetof(CLHJNLDDIMK, HNEBOCDHJGF) == 0x28, "CLHJNLDDIMK.HNEBOCDHJGF offset mismatch");
static_assert(offsetof(CLHJNLDDIMK, EDELMDIBDPG) == 0x30, "CLHJNLDDIMK.EDELMDIBDPG offset mismatch");
static_assert(offsetof(CLHJNLDDIMK, OAPDFFIBEBJ) == 0x38, "CLHJNLDDIMK.OAPDFFIBEBJ offset mismatch");
static_assert(offsetof(CLHJNLDDIMK, MKHIJCGJOGI) == 0x3C, "CLHJNLDDIMK.MKHIJCGJOGI offset mismatch");
static_assert(offsetof(CLHJNLDDIMK, BDPIMPJOJBK) == 0x40, "CLHJNLDDIMK.BDPIMPJOJBK offset mismatch");
UNITYSDK_DIAG_POP
