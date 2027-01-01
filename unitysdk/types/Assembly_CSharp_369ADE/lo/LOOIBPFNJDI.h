#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOOIBPFNJDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E1D10)
#define LOOIBPFNJDI_CLEAR_OFFSET UNITYSDK_OFFSET(0xC7E1CC0)

namespace offsets {
struct LOOIBPFNJDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50329u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGNCELNCFOM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E1D10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC7E1CC0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOOIBPFNJDI_TypeDefinitionIndex = 50329u;
#pragma pack(push, 1)
class LOOIBPFNJDI : public ::Il2CppObject {
public:
    ::std::uint8_t JGNCELNCFOM[0x2]; // 0x10 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOOIBPFNJDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOOIBPFNJDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC7E1CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOOIBPFNJDI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOOIBPFNJDI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOOIBPFNJDI) == 0x18, "LOOIBPFNJDI size mismatch");
static_assert(offsetof(LOOIBPFNJDI, JGNCELNCFOM) == 0x10, "LOOIBPFNJDI.JGNCELNCFOM offset mismatch");
UNITYSDK_DIAG_POP
