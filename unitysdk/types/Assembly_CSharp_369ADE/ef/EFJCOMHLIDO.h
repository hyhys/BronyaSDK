#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PatchType.h"

#define EFJCOMHLIDO_CTOR_OFFSET UNITYSDK_OFFSET(0x162E9390)
#define EFJCOMHLIDO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x162E9320)

namespace offsets {
struct EFJCOMHLIDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88471u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPAEHKAIKFK = 0x10u;
    static constexpr ::std::size_t kField_CBLAEPMKJJO = 0x18u;
    static constexpr ::std::size_t kField_JMMHFKPJCLJ = 0x20u;
    static constexpr ::std::size_t kField_IGPEOAOCBEN = 0x28u;
    static constexpr ::std::size_t kField_APPHMMKOOIJ = 0x30u;
    static constexpr ::std::size_t kField_LOBIDLPCIEO = 0x38u;
    static constexpr ::std::size_t kField_GOLOBIGLIJM = 0x40u;
    static constexpr ::std::size_t kField_ADGBDFABJNP = 0x48u;
    static constexpr ::std::size_t kField_HBIGEMPHIFK = 0x50u;
    static constexpr ::std::size_t kField_DLIMODEMDOM = 0x58u;
    static constexpr ::std::size_t kField_NHEDLAEBMPM = 0x60u;
    static constexpr ::std::size_t kField_MLCDMOKHPFM = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E9390u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x162E9320u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFJCOMHLIDO_TypeDefinitionIndex = 88471u;
#pragma pack(push, 1)
class EFJCOMHLIDO : public ::Il2CppObject {
public:
    ::System::String* OPAEHKAIKFK; // 0x10
    ::System::String* CBLAEPMKJJO; // 0x18
    ::System::String* JMMHFKPJCLJ; // 0x20
    ::System::String* IGPEOAOCBEN; // 0x28
    ::System::String* APPHMMKOOIJ; // 0x30
    ::System::UInt64 LOBIDLPCIEO; // 0x38
    ::System::UInt64 GOLOBIGLIJM; // 0x40
    ::System::UInt64 ADGBDFABJNP; // 0x48
    ::System::UInt64 HBIGEMPHIFK; // 0x50
    ::RPG::Client::Patch::PatchType DLIMODEMDOM; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::UInt64 NHEDLAEBMPM; // 0x60
    ::System::UInt64 MLCDMOKHPFM; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJCOMHLIDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJCOMHLIDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x162E9320u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFJCOMHLIDO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFJCOMHLIDO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFJCOMHLIDO) == 0x70, "EFJCOMHLIDO size mismatch");
static_assert(offsetof(EFJCOMHLIDO, OPAEHKAIKFK) == 0x10, "EFJCOMHLIDO.OPAEHKAIKFK offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, CBLAEPMKJJO) == 0x18, "EFJCOMHLIDO.CBLAEPMKJJO offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, JMMHFKPJCLJ) == 0x20, "EFJCOMHLIDO.JMMHFKPJCLJ offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, IGPEOAOCBEN) == 0x28, "EFJCOMHLIDO.IGPEOAOCBEN offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, APPHMMKOOIJ) == 0x30, "EFJCOMHLIDO.APPHMMKOOIJ offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, LOBIDLPCIEO) == 0x38, "EFJCOMHLIDO.LOBIDLPCIEO offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, GOLOBIGLIJM) == 0x40, "EFJCOMHLIDO.GOLOBIGLIJM offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, ADGBDFABJNP) == 0x48, "EFJCOMHLIDO.ADGBDFABJNP offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, HBIGEMPHIFK) == 0x50, "EFJCOMHLIDO.HBIGEMPHIFK offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, DLIMODEMDOM) == 0x58, "EFJCOMHLIDO.DLIMODEMDOM offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, NHEDLAEBMPM) == 0x60, "EFJCOMHLIDO.NHEDLAEBMPM offset mismatch");
static_assert(offsetof(EFJCOMHLIDO, MLCDMOKHPFM) == 0x68, "EFJCOMHLIDO.MLCDMOKHPFM offset mismatch");
UNITYSDK_DIAG_POP
