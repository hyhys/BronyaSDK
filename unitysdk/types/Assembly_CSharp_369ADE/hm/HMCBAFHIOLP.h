#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMCBAFHIOLP_CTOR_OFFSET UNITYSDK_OFFSET(0x17852940)
#define HMCBAFHIOLP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17852970)
#define HMCBAFHIOLP_ELPCLGDHAAG_OFFSET UNITYSDK_OFFSET(0x17852BD0)

namespace offsets {
struct HMCBAFHIOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17852940u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17852970u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ELPCLGDHAAG = 0x17852BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMCBAFHIOLP_TypeDefinitionIndex = 57545u;
#pragma pack(push, 1)
class HMCBAFHIOLP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NotifyFeverTimeInfoChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17852940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::NotifyFeverTimeInfoChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCBAFHIOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::NotifyFeverTimeInfoChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCBAFHIOLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17852970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCBAFHIOLP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCBAFHIOLP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ELPCLGDHAAG = ::System::Void (*)(void*, ::RPG::GameCore::FeverTimeInfoChangeParam**, const ::MethodInfo*);
    struct Hook_ELPCLGDHAAG { static constexpr ::std::uintptr_t rva = 0x17852BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELPCLGDHAAG"; using Fn = Fn_ELPCLGDHAAG; };
    ::System::Void ELPCLGDHAAG(::RPG::GameCore::FeverTimeInfoChangeParam** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCBAFHIOLP_ELPCLGDHAAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FeverTimeInfoChangeParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCBAFHIOLP_ELPCLGDHAAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
