#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNKHMGOAIJP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E81EF0)
#define DNKHMGOAIJP_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x13E81F10)

namespace offsets {
struct DNKHMGOAIJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCKPDMAHLNJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E81EF0u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0x13E81F10u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNKHMGOAIJP_TypeDefinitionIndex = 61685u;
#pragma pack(push, 1)
class DNKHMGOAIJP : public ::Il2CppObject {
public:
    ::System::Int32 CCKPDMAHLNJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E81EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKHMGOAIJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKHMGOAIJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0x13E81F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNKHMGOAIJP_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNKHMGOAIJP_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNKHMGOAIJP) == 0x18, "DNKHMGOAIJP size mismatch");
static_assert(offsetof(DNKHMGOAIJP, CCKPDMAHLNJ) == 0x10, "DNKHMGOAIJP.CCKPDMAHLNJ offset mismatch");
UNITYSDK_DIAG_POP
