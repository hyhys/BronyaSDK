#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayChangeTypeMask.h"

#define GLJBBGBINBN_CTOR_OFFSET UNITYSDK_OFFSET(0x17558FB0)
#define GLJBBGBINBN_GET_KEY_OFFSET UNITYSDK_OFFSET(0x17558CD0)
#define GLJBBGBINBN_SET_KEY_OFFSET UNITYSDK_OFFSET(0x17558CE0)
#define GLJBBGBINBN_CLEAR_OFFSET UNITYSDK_OFFSET(0x17558CF0)
#define GLJBBGBINBN_EGBHEPJHELB_OFFSET UNITYSDK_OFFSET(0x17558D40)
#define GLJBBGBINBN_FOMNFMGCKBO_OFFSET UNITYSDK_OFFSET(0x17558DC0)
#define GLJBBGBINBN_PBNJDHFCHHC_OFFSET UNITYSDK_OFFSET(0x17558E80)

namespace offsets {
struct GLJBBGBINBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57373u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GDNEBEPBHOP = 0x20u;
    static constexpr ::std::size_t kField_IICLNAGKNPP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17558FB0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x17558CD0u;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x17558CE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17558CF0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_EGBHEPJHELB = 0x17558D40u;
    static constexpr ::std::uintptr_t kRva_FOMNFMGCKBO = 0x17558DC0u;
    static constexpr ::std::uintptr_t kRva_PBNJDHFCHHC = 0x17558E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLJBBGBINBN_TypeDefinitionIndex = 57373u;
#pragma pack(push, 1)
class GLJBBGBINBN : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x10
    ::System::String* m_Key_k_u_BackingField; // 0x18
    ::RPG::GameCore::TargetEvaluator* GDNEBEPBHOP; // 0x20
    ::RPG::GameCore::ActionDelayChangeTypeMask IICLNAGKNPP; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17558FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x17558CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x17558CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17558CF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGBHEPJHELB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EGBHEPJHELB { static constexpr ::std::uintptr_t rva = 0x17558D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBHEPJHELB"; using Fn = Fn_EGBHEPJHELB; };
    ::System::Void EGBHEPJHELB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_EGBHEPJHELB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_EGBHEPJHELB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOMNFMGCKBO = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FOMNFMGCKBO { static constexpr ::std::uintptr_t rva = 0x17558DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMNFMGCKBO"; using Fn = Fn_FOMNFMGCKBO; };
    ::System::Boolean FOMNFMGCKBO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_FOMNFMGCKBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_FOMNFMGCKBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNJDHFCHHC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ActionDelayChangeTypeMask, const ::MethodInfo*);
    struct Hook_PBNJDHFCHHC { static constexpr ::std::uintptr_t rva = 0x17558E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNJDHFCHHC"; using Fn = Fn_PBNJDHFCHHC; };
    ::System::Boolean PBNJDHFCHHC(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::ActionDelayChangeTypeMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJBBGBINBN_PBNJDHFCHHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ActionDelayChangeTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJBBGBINBN_PBNJDHFCHHC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLJBBGBINBN) == 0x30, "GLJBBGBINBN size mismatch");
static_assert(offsetof(GLJBBGBINBN, BKIFMPHBIAK) == 0x10, "GLJBBGBINBN.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(GLJBBGBINBN, m_Key_k_u_BackingField) == 0x18, "GLJBBGBINBN.m_Key_k_u_BackingField offset mismatch");
static_assert(offsetof(GLJBBGBINBN, GDNEBEPBHOP) == 0x20, "GLJBBGBINBN.GDNEBEPBHOP offset mismatch");
static_assert(offsetof(GLJBBGBINBN, IICLNAGKNPP) == 0x28, "GLJBBGBINBN.IICLNAGKNPP offset mismatch");
UNITYSDK_DIAG_POP
