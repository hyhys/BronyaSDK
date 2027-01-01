#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define JLKNHNFJLDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1677C0)
#define JLKNHNFJLDJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC1677D0)
#define JLKNHNFJLDJ_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xC167890)

namespace offsets {
struct JLKNHNFJLDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAELGJMOKBO = 0x10u;
    static constexpr ::std::size_t kField_AJBMOLOFCPN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1677C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC1677D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xC167890u;
    static constexpr int kSlot_TriggerAction = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLKNHNFJLDJ_TypeDefinitionIndex = 70213u;
#pragma pack(push, 1)
class JLKNHNFJLDJ : public ::Il2CppObject {
public:
    ::Il2CppObject* BAELGJMOKBO; // 0x10
    ::RPG::Client::NotifyType AJBMOLOFCPN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1677C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKNHNFJLDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKNHNFJLDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC1677D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKNHNFJLDJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKNHNFJLDJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xC167890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLKNHNFJLDJ_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLKNHNFJLDJ_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLKNHNFJLDJ) == 0x20, "JLKNHNFJLDJ size mismatch");
static_assert(offsetof(JLKNHNFJLDJ, BAELGJMOKBO) == 0x10, "JLKNHNFJLDJ.BAELGJMOKBO offset mismatch");
static_assert(offsetof(JLKNHNFJLDJ, AJBMOLOFCPN) == 0x18, "JLKNHNFJLDJ.AJBMOLOFCPN offset mismatch");
UNITYSDK_DIAG_POP
