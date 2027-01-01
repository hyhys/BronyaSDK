#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEAIFOBHLAK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDD0E0)
#define BEAIFOBHLAK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBEDD110)

namespace offsets {
struct BEAIFOBHLAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57924u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDD0E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBEDD110u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEAIFOBHLAK_TypeDefinitionIndex = 57924u;
#pragma pack(push, 1)
class BEAIFOBHLAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NFFBDBNDOCG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NFFBDBNDOCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIFOBHLAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NFFBDBNDOCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIFOBHLAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBEDD110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIFOBHLAK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIFOBHLAK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
