#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNKOEFIANIB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD6E8F0)
#define NNKOEFIANIB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD6E920)
#define NNKOEFIANIB_DFHENEJLPIB_OFFSET UNITYSDK_OFFSET(0xCD6EB60)

namespace offsets {
struct NNKOEFIANIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD6E8F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD6E920u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DFHENEJLPIB = 0xCD6EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKOEFIANIB_TypeDefinitionIndex = 57533u;
#pragma pack(push, 1)
class NNKOEFIANIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IHJOIKOLCBG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD6E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::IHJOIKOLCBG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKOEFIANIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IHJOIKOLCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKOEFIANIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD6E920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKOEFIANIB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKOEFIANIB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DFHENEJLPIB = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DFHENEJLPIB { static constexpr ::std::uintptr_t rva = 0xCD6EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHENEJLPIB"; using Fn = Fn_DFHENEJLPIB; };
    ::System::Boolean DFHENEJLPIB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNKOEFIANIB_DFHENEJLPIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNKOEFIANIB_DFHENEJLPIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
