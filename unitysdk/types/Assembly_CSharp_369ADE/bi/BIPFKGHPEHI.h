#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define BIPFKGHPEHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC570590)
#define BIPFKGHPEHI_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC5703C0)
#define BIPFKGHPEHI_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC570400)
#define BIPFKGHPEHI_POJDHHCPDNG_OFFSET UNITYSDK_OFFSET(0xC570450)

namespace offsets {
struct BIPFKGHPEHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAMDCNPCPNA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC570590u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC5703C0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC570400u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_POJDHHCPDNG = 0xC570450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIPFKGHPEHI_TypeDefinitionIndex = 56049u;
#pragma pack(push, 1)
class BIPFKGHPEHI : public ::GJPFGOGOLBI {
public:
    ::System::Boolean DAMDCNPCPNA; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC570590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPFKGHPEHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPFKGHPEHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC5703C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPFKGHPEHI_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPFKGHPEHI_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC570400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPFKGHPEHI_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPFKGHPEHI_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_POJDHHCPDNG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_POJDHHCPDNG { static constexpr ::std::uintptr_t rva = 0xC570450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJDHHCPDNG"; using Fn = Fn_POJDHHCPDNG; };
    ::System::Void POJDHHCPDNG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIPFKGHPEHI_POJDHHCPDNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIPFKGHPEHI_POJDHHCPDNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIPFKGHPEHI) == 0x20, "BIPFKGHPEHI size mismatch");
static_assert(offsetof(BIPFKGHPEHI, DAMDCNPCPNA) == 0x18, "BIPFKGHPEHI.DAMDCNPCPNA offset mismatch");
UNITYSDK_DIAG_POP
