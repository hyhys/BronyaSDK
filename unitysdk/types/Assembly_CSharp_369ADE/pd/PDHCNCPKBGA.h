#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDHCNCPKBGA_CTOR_OFFSET UNITYSDK_OFFSET(0xD164B90)
#define PDHCNCPKBGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD164BC0)
#define PDHCNCPKBGA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD164DB0)
#define PDHCNCPKBGA_AIOABAGGGAE_OFFSET UNITYSDK_OFFSET(0xD165210)

namespace offsets {
struct PDHCNCPKBGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61127u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHEGGAPHHBM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD164B90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD164BC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD164DB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AIOABAGGGAE = 0xD165210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDHCNCPKBGA_TypeDefinitionIndex = 61127u;
#pragma pack(push, 1)
class PDHCNCPKBGA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::RPG::GameCore::LevelGraphComponent*>* GHEGGAPHHBM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartLevelGraph*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD164B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartLevelGraph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHCNCPKBGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartLevelGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHCNCPKBGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD164BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHCNCPKBGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHCNCPKBGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD164DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHCNCPKBGA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHCNCPKBGA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIOABAGGGAE = ::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AIOABAGGGAE { static constexpr ::std::uintptr_t rva = 0xD165210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOABAGGGAE"; using Fn = Fn_AIOABAGGGAE; };
    ::RPG::GameCore::LevelGraphComponent* AIOABAGGGAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHCNCPKBGA_AIOABAGGGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHCNCPKBGA_AIOABAGGGAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDHCNCPKBGA) == 0x30, "PDHCNCPKBGA size mismatch");
static_assert(offsetof(PDHCNCPKBGA, GHEGGAPHHBM) == 0x28, "PDHCNCPKBGA.GHEGGAPHHBM offset mismatch");
UNITYSDK_DIAG_POP
