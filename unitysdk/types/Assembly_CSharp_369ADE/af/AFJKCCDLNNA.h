#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFJKCCDLNNA_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA9550)
#define AFJKCCDLNNA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDAA9580)
#define AFJKCCDLNNA_JDKDPMGIABH_OFFSET UNITYSDK_OFFSET(0xDAA9890)

namespace offsets {
struct AFJKCCDLNNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55480u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA9550u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDAA9580u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JDKDPMGIABH = 0xDAA9890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFJKCCDLNNA_TypeDefinitionIndex = 55480u;
#pragma pack(push, 1)
class AFJKCCDLNNA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PuzzleSetAnimatorParams*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PuzzleSetAnimatorParams* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKCCDLNNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PuzzleSetAnimatorParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKCCDLNNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDAA9580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKCCDLNNA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKCCDLNNA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JDKDPMGIABH = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, ::RPG::GameCore::AnimatorParameterType, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_JDKDPMGIABH { static constexpr ::std::uintptr_t rva = 0xDAA9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKDPMGIABH"; using Fn = Fn_JDKDPMGIABH; };
    ::System::Void JDKDPMGIABH(::RPG::Client::MockAnimator* a1, ::RPG::GameCore::AnimatorParameterType a2, ::System::String* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFJKCCDLNNA_JDKDPMGIABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, ::RPG::GameCore::AnimatorParameterType, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFJKCCDLNNA_JDKDPMGIABH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
