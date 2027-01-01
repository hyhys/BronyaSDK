#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelNodeImplState.h"

#define KNFCEJEJINK_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D8C40)
#define KNFCEJEJINK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4D8B20)
#define KNFCEJEJINK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC4D8B60)
#define KNFCEJEJINK_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC4D8BC0)
#define KNFCEJEJINK_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0xC4D8C00)

namespace offsets {
struct KNFCEJEJINK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82891u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4D8C40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4D8B20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC4D8B60u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xC4D8BC0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0xC4D8C00u;
    static constexpr int kSlot_LCKCABJFHEA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNFCEJEJINK_TypeDefinitionIndex = 82891u;
#pragma pack(push, 1)
class KNFCEJEJINK : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelNodeImplState DLNIGFGLPLJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4D8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFCEJEJINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFCEJEJINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4D8B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFCEJEJINK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFCEJEJINK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC4D8B60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFCEJEJINK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFCEJEJINK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xC4D8BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFCEJEJINK_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFCEJEJINK_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::Prop::ChimeraDuelNodeImplState (*)(void*, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0xC4D8C00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    ::RPG::Client::Prop::ChimeraDuelNodeImplState LCKCABJFHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNFCEJEJINK_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelNodeImplState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNFCEJEJINK_LCKCABJFHEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelNodeImplState CallVirtual_LCKCABJFHEA() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelNodeImplState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNFCEJEJINK) == 0x18, "KNFCEJEJINK size mismatch");
static_assert(offsetof(KNFCEJEJINK, DLNIGFGLPLJ) == 0x10, "KNFCEJEJINK.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
