#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBHAFPNECEM_CTOR_OFFSET UNITYSDK_OFFSET(0x170D2E60)
#define FBHAFPNECEM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170D2E90)
#define FBHAFPNECEM_NFBPDEHAFEF_OFFSET UNITYSDK_OFFSET(0x170D3120)
#define FBHAFPNECEM_PKLMBPFCMOH_OFFSET UNITYSDK_OFFSET(0x170D2FD0)
#define FBHAFPNECEM_AAKGMLEAKLG_OFFSET UNITYSDK_OFFSET(0x170D30C0)

namespace offsets {
struct FBHAFPNECEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170D2E60u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170D2E90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NFBPDEHAFEF = 0x170D3120u;
    static constexpr ::std::uintptr_t kRva_PKLMBPFCMOH = 0x170D2FD0u;
    static constexpr ::std::uintptr_t kRva_AAKGMLEAKLG = 0x170D30C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBHAFPNECEM_TypeDefinitionIndex = 55236u;
#pragma pack(push, 1)
class FBHAFPNECEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JLGNGMLHKHJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170D2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JLGNGMLHKHJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHAFPNECEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JLGNGMLHKHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHAFPNECEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170D2E90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHAFPNECEM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHAFPNECEM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFBPDEHAFEF = ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NFBPDEHAFEF { static constexpr ::std::uintptr_t rva = 0x170D3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBPDEHAFEF"; using Fn = Fn_NFBPDEHAFEF; };
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* NFBPDEHAFEF(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHAFPNECEM_NFBPDEHAFEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHAFPNECEM_NFBPDEHAFEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKLMBPFCMOH = ::Il2CppArray<::System::UInt32>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PKLMBPFCMOH { static constexpr ::std::uintptr_t rva = 0x170D2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLMBPFCMOH"; using Fn = Fn_PKLMBPFCMOH; };
    static ::Il2CppArray<::System::UInt32>* PKLMBPFCMOH(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHAFPNECEM_PKLMBPFCMOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHAFPNECEM_PKLMBPFCMOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AAKGMLEAKLG = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AAKGMLEAKLG { static constexpr ::std::uintptr_t rva = 0x170D30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKGMLEAKLG"; using Fn = Fn_AAKGMLEAKLG; };
    static ::System::Void AAKGMLEAKLG(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBHAFPNECEM_AAKGMLEAKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBHAFPNECEM_AAKGMLEAKLG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
