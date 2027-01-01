#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILKDFKIBOKA_CTOR_OFFSET UNITYSDK_OFFSET(0xBE70210)
#define ILKDFKIBOKA_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE700C0)
#define ILKDFKIBOKA_FNBGFENAFFL_OFFSET UNITYSDK_OFFSET(0xBE70140)
#define ILKDFKIBOKA_GDKBLINFAHI_OFFSET UNITYSDK_OFFSET(0xBE701A0)

namespace offsets {
struct ILKDFKIBOKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62164u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHNEEILABKK = 0x10u;
    static constexpr ::std::size_t kField_MEDICEEIEOE = 0x18u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x20u;
    static constexpr ::std::size_t kField_CFCEACHEPAB = 0x28u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x30u;
    static constexpr ::std::size_t kField_COMOBEBHBDK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE70210u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE700C0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_FNBGFENAFFL = 0xBE70140u;
    static constexpr ::std::uintptr_t kRva_GDKBLINFAHI = 0xBE701A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILKDFKIBOKA_TypeDefinitionIndex = 62164u;
#pragma pack(push, 1)
class ILKDFKIBOKA : public ::Il2CppObject {
public:
    ::Il2CppObject* PHNEEILABKK; // 0x10
    ::UnityEngine::GameObject* MEDICEEIEOE; // 0x18
    ::System::String* DHMDAEKJENF; // 0x20
    ::Il2CppList<::System::UInt32>* CFCEACHEPAB; // 0x28
    ::System::UInt32 NMBKAIEIAPE; // 0x30
    ::System::UInt32 COMOBEBHBDK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE70210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDFKIBOKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDFKIBOKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE700C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDFKIBOKA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDFKIBOKA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FNBGFENAFFL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FNBGFENAFFL { static constexpr ::std::uintptr_t rva = 0xBE70140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNBGFENAFFL"; using Fn = Fn_FNBGFENAFFL; };
    ::System::UInt32 FNBGFENAFFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDFKIBOKA_FNBGFENAFFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDFKIBOKA_FNBGFENAFFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDKBLINFAHI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GDKBLINFAHI { static constexpr ::std::uintptr_t rva = 0xBE701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKBLINFAHI"; using Fn = Fn_GDKBLINFAHI; };
    ::System::Int32 GDKBLINFAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILKDFKIBOKA_GDKBLINFAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILKDFKIBOKA_GDKBLINFAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILKDFKIBOKA) == 0x38, "ILKDFKIBOKA size mismatch");
static_assert(offsetof(ILKDFKIBOKA, PHNEEILABKK) == 0x10, "ILKDFKIBOKA.PHNEEILABKK offset mismatch");
static_assert(offsetof(ILKDFKIBOKA, MEDICEEIEOE) == 0x18, "ILKDFKIBOKA.MEDICEEIEOE offset mismatch");
static_assert(offsetof(ILKDFKIBOKA, DHMDAEKJENF) == 0x20, "ILKDFKIBOKA.DHMDAEKJENF offset mismatch");
static_assert(offsetof(ILKDFKIBOKA, CFCEACHEPAB) == 0x28, "ILKDFKIBOKA.CFCEACHEPAB offset mismatch");
static_assert(offsetof(ILKDFKIBOKA, NMBKAIEIAPE) == 0x30, "ILKDFKIBOKA.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(ILKDFKIBOKA, COMOBEBHBDK) == 0x34, "ILKDFKIBOKA.COMOBEBHBDK offset mismatch");
UNITYSDK_DIAG_POP
