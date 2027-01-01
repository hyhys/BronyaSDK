#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OLAGBGNPNJB_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF4640)
#define OLAGBGNPNJB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFF4670)
#define OLAGBGNPNJB_KHOHBBDOACA_OFFSET UNITYSDK_OFFSET(0xCFF4A40)
#define OLAGBGNPNJB_BEDDHLCIBBP_OFFSET UNITYSDK_OFFSET(0xCFF4B00)

namespace offsets {
struct OLAGBGNPNJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60853u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF4640u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCFF4670u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KHOHBBDOACA = 0xCFF4A40u;
    static constexpr ::std::uintptr_t kRva_BEDDHLCIBBP = 0xCFF4B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLAGBGNPNJB_TypeDefinitionIndex = 60853u;
#pragma pack(push, 1)
class OLAGBGNPNJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDoorSetGotoInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF4640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueDoorSetGotoInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAGBGNPNJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDoorSetGotoInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAGBGNPNJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCFF4670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAGBGNPNJB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAGBGNPNJB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KHOHBBDOACA = ::System::Void (*)(void*, ::RPG::GameCore::BillboardComponent*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_KHOHBBDOACA { static constexpr ::std::uintptr_t rva = 0xCFF4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHOHBBDOACA"; using Fn = Fn_KHOHBBDOACA; };
    ::System::Void KHOHBBDOACA(::RPG::GameCore::BillboardComponent* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAGBGNPNJB_KHOHBBDOACA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BillboardComponent*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAGBGNPNJB_KHOHBBDOACA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEDDHLCIBBP = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::String*, const ::MethodInfo*);
    struct Hook_BEDDHLCIBBP { static constexpr ::std::uintptr_t rva = 0xCFF4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDDHLCIBBP"; using Fn = Fn_BEDDHLCIBBP; };
    ::System::Void BEDDHLCIBBP(::RPG::GameCore::PropComponent* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLAGBGNPNJB_BEDDHLCIBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLAGBGNPNJB_BEDDHLCIBBP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
