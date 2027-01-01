#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IHPFCKAEIEO_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA0D80)
#define IHPFCKAEIEO_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xBDA0DA0)
#define IHPFCKAEIEO_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xBDA0F70)
#define IHPFCKAEIEO_COMPARE_OFFSET UNITYSDK_OFFSET(0xBDA1230)

namespace offsets {
struct IHPFCKAEIEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGOMJNPEFCC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDA0D80u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xBDA0DA0u;
    static constexpr int kSlot_JIGJDOFEJMI = 6;
    static constexpr ::std::uintptr_t kRva_Transform = 0xBDA0F70u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_Compare = 0xBDA1230u;
    static constexpr int kSlot_Compare = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHPFCKAEIEO_TypeDefinitionIndex = 61589u;
#pragma pack(push, 1)
class IHPFCKAEIEO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::RPG::MVector3 JGOMJNPEFCC; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TargetSortByDistance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDA0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TargetSortByDistance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPFCKAEIEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetSortByDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPFCKAEIEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xBDA0DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPFCKAEIEO_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPFCKAEIEO_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIGJDOFEJMI(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xBDA0F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPFCKAEIEO_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPFCKAEIEO_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xBDA1230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPFCKAEIEO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPFCKAEIEO_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHPFCKAEIEO) == 0x28, "IHPFCKAEIEO size mismatch");
static_assert(offsetof(IHPFCKAEIEO, JGOMJNPEFCC) == 0x18, "IHPFCKAEIEO.JGOMJNPEFCC offset mismatch");
UNITYSDK_DIAG_POP
