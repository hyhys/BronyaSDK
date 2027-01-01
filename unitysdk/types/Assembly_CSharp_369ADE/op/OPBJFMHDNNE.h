#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OPBJFMHDNNE_CTOR_OFFSET UNITYSDK_OFFSET(0xD0A98C0)
#define OPBJFMHDNNE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD0A9750)
#define OPBJFMHDNNE_CLEAR_OFFSET UNITYSDK_OFFSET(0xD0A97D0)
#define OPBJFMHDNNE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xD0A9820)
#define OPBJFMHDNNE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xD0A9870)

namespace offsets {
struct OPBJFMHDNNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56379u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNBNPOCLPPH = 0x18u;
    static constexpr ::std::size_t kField_MMILCIBMANG = 0x20u;
    static constexpr ::std::size_t kField_JMBICLAHCNG = 0x28u;
    static constexpr ::std::size_t kField_GELAMLPPBKE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0A98C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD0A9750u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD0A97D0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xD0A9820u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xD0A9870u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPBJFMHDNNE_TypeDefinitionIndex = 56379u;
#pragma pack(push, 1)
class OPBJFMHDNNE : public ::CMPGEAFHHDC {
public:
    ::Il2CppList<::System::String*>* JNBNPOCLPPH; // 0x18
    ::RPG::GameCore::GameEntity* MMILCIBMANG; // 0x20
    ::RPG::GameCore::GameEntity* JMBICLAHCNG; // 0x28
    ::RPG::GameCore::FixPoint GELAMLPPBKE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0A98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJFMHDNNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJFMHDNNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::OPBJFMHDNNE* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD0A9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::OPBJFMHDNNE* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppList<::System::String*>* a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJFMHDNNE_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPBJFMHDNNE* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::System::String*>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJFMHDNNE_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD0A97D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJFMHDNNE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJFMHDNNE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xD0A9820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJFMHDNNE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJFMHDNNE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xD0A9870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPBJFMHDNNE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPBJFMHDNNE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPBJFMHDNNE) == 0x38, "OPBJFMHDNNE size mismatch");
static_assert(offsetof(OPBJFMHDNNE, JNBNPOCLPPH) == 0x18, "OPBJFMHDNNE.JNBNPOCLPPH offset mismatch");
static_assert(offsetof(OPBJFMHDNNE, MMILCIBMANG) == 0x20, "OPBJFMHDNNE.MMILCIBMANG offset mismatch");
static_assert(offsetof(OPBJFMHDNNE, JMBICLAHCNG) == 0x28, "OPBJFMHDNNE.JMBICLAHCNG offset mismatch");
static_assert(offsetof(OPBJFMHDNNE, GELAMLPPBKE) == 0x30, "OPBJFMHDNNE.GELAMLPPBKE offset mismatch");
UNITYSDK_DIAG_POP
