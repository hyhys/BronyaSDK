#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COGLAPMFNAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF00E3D0)
#define COGLAPMFNAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF00E400)
#define COGLAPMFNAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF00E5F0)
#define COGLAPMFNAM_AIOABAGGGAE_OFFSET UNITYSDK_OFFSET(0xF00E770)

namespace offsets {
struct COGLAPMFNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56170u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHEGGAPHHBM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00E3D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF00E400u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF00E5F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AIOABAGGGAE = 0xF00E770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COGLAPMFNAM_TypeDefinitionIndex = 56170u;
#pragma pack(push, 1)
class COGLAPMFNAM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::LevelGraphComponent*>* GHEGGAPHHBM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NEPGNCEMJKN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NEPGNCEMJKN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGLAPMFNAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NEPGNCEMJKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGLAPMFNAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF00E400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGLAPMFNAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGLAPMFNAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF00E5F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGLAPMFNAM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGLAPMFNAM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIOABAGGGAE = ::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIOABAGGGAE { static constexpr ::std::uintptr_t rva = 0xF00E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOABAGGGAE"; using Fn = Fn_AIOABAGGGAE; };
    ::RPG::GameCore::LevelGraphComponent* AIOABAGGGAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COGLAPMFNAM_AIOABAGGGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COGLAPMFNAM_AIOABAGGGAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COGLAPMFNAM) == 0x30, "COGLAPMFNAM size mismatch");
static_assert(offsetof(COGLAPMFNAM, GHEGGAPHHBM) == 0x28, "COGLAPMFNAM.GHEGGAPHHBM offset mismatch");
UNITYSDK_DIAG_POP
