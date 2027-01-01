#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCKGGJLBADC_CTOR_OFFSET UNITYSDK_OFFSET(0xDACEF70)
#define CCKGGJLBADC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDACEFA0)
#define CCKGGJLBADC_IMKCBHPOBEF_OFFSET UNITYSDK_OFFSET(0xDACF580)

namespace offsets {
struct CCKGGJLBADC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDACEF70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDACEFA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IMKCBHPOBEF = 0xDACF580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCKGGJLBADC_TypeDefinitionIndex = 57278u;
#pragma pack(push, 1)
class CCKGGJLBADC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConstructBodyPart*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDACEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConstructBodyPart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKGGJLBADC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConstructBodyPart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKGGJLBADC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDACEFA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKGGJLBADC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKGGJLBADC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IMKCBHPOBEF = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMKCBHPOBEF { static constexpr ::std::uintptr_t rva = 0xDACF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMKCBHPOBEF"; using Fn = Fn_IMKCBHPOBEF; };
    ::RPG::GameCore::GameEntity* IMKCBHPOBEF(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKGGJLBADC_IMKCBHPOBEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKGGJLBADC_IMKCBHPOBEF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
