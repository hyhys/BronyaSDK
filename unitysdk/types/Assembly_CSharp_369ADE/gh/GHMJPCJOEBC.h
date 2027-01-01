#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHMJPCJOEBC_CTOR_OFFSET UNITYSDK_OFFSET(0x174B8B40)
#define GHMJPCJOEBC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174B8B70)
#define GHMJPCJOEBC_GOCLCMMOMOL_OFFSET UNITYSDK_OFFSET(0x174B8D70)
#define GHMJPCJOEBC_FDLHENHIDEE_OFFSET UNITYSDK_OFFSET(0x174B9150)

namespace offsets {
struct GHMJPCJOEBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B8B40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174B8B70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GOCLCMMOMOL = 0x174B8D70u;
    static constexpr ::std::uintptr_t kRva_FDLHENHIDEE = 0x174B9150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMJPCJOEBC_TypeDefinitionIndex = 60329u;
#pragma pack(push, 1)
class GHMJPCJOEBC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::UInt32 PEEFHNHDBMF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BindPropsCablelines*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::BindPropsCablelines* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMJPCJOEBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BindPropsCablelines*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMJPCJOEBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174B8B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMJPCJOEBC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMJPCJOEBC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GOCLCMMOMOL = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOCLCMMOMOL { static constexpr ::std::uintptr_t rva = 0x174B8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCLCMMOMOL"; using Fn = Fn_GOCLCMMOMOL; };
    ::System::Boolean GOCLCMMOMOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMJPCJOEBC_GOCLCMMOMOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMJPCJOEBC_GOCLCMMOMOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDLHENHIDEE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDLHENHIDEE { static constexpr ::std::uintptr_t rva = 0x174B9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLHENHIDEE"; using Fn = Fn_FDLHENHIDEE; };
    ::System::Void FDLHENHIDEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHMJPCJOEBC_FDLHENHIDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHMJPCJOEBC_FDLHENHIDEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMJPCJOEBC) == 0x30, "GHMJPCJOEBC size mismatch");
static_assert(offsetof(GHMJPCJOEBC, PEEFHNHDBMF) == 0x28, "GHMJPCJOEBC.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
