#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKFALCKOJPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE2BF20)
#define IKFALCKOJPE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE2BF50)
#define IKFALCKOJPE_KAMHHLHACNC_OFFSET UNITYSDK_OFFSET(0xBE2BFA0)

namespace offsets {
struct IKFALCKOJPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60766u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE2BF20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE2BF50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KAMHHLHACNC = 0xBE2BFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKFALCKOJPE_TypeDefinitionIndex = 60766u;
#pragma pack(push, 1)
class IKFALCKOJPE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RefreshMazeBuffTime*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE2BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RefreshMazeBuffTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFALCKOJPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RefreshMazeBuffTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFALCKOJPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE2BF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFALCKOJPE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFALCKOJPE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KAMHHLHACNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAMHHLHACNC { static constexpr ::std::uintptr_t rva = 0xBE2BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMHHLHACNC"; using Fn = Fn_KAMHHLHACNC; };
    ::System::Void KAMHHLHACNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKFALCKOJPE_KAMHHLHACNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKFALCKOJPE_KAMHHLHACNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
