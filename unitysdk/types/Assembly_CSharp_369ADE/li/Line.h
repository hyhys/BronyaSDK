#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_LINE_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DA550)
#define RPG_CLIENT_ELECTRICCHAINV2_LINE_BMOMBCHEEEI_OFFSET UNITYSDK_OFFSET(0xE0DFC70)
#define RPG_CLIENT_ELECTRICCHAINV2_LINE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xE0DF3E0)
#define RPG_CLIENT_ELECTRICCHAINV2_LINE_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xE0E0A90)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Line_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emitter = 0x10u;
    static constexpr ::std::size_t kField_receiver = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DA550u;
    static constexpr ::std::uintptr_t kRva_BMOMBCHEEEI = 0xE0DFC70u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xE0DF3E0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xE0E0A90u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Line_TypeDefinitionIndex = 76954u;
#pragma pack(push, 1)
class Line : public ::Il2CppObject {
public:
    ::RPG::Client::ElectricChainV2::Shape* emitter; // 0x10
    ::RPG::Client::ElectricChainV2::Shape* receiver; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_LINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_LINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMOMBCHEEEI = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BMOMBCHEEEI { static constexpr ::std::uintptr_t rva = 0xE0DFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMOMBCHEEEI"; using Fn = Fn_BMOMBCHEEEI; };
    ::UnityEngine::Vector3 BMOMBCHEEEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_LINE_BMOMBCHEEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_LINE_BMOMBCHEEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xE0DF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Single get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_LINE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_LINE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xE0E0A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_LINE_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_LINE_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Line) == 0x20, "Line size mismatch");
static_assert(offsetof(Line, emitter) == 0x10, "Line.emitter offset mismatch");
static_assert(offsetof(Line, receiver) == 0x18, "Line.receiver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
