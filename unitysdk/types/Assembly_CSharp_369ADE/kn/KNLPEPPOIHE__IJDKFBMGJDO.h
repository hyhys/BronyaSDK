#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNLPEPPOIHE_IJDKFBMGJDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E4900)
#define KNLPEPPOIHE_IJDKFBMGJDO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC4E4E90)

namespace offsets {
struct KNLPEPPOIHE__IJDKFBMGJDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNPIMBBICED = 0x10u;
    static constexpr ::std::size_t kField_EJKPGBEHNLK = 0x14u;
    static constexpr ::std::size_t kField_OFMNAIFOHKF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E4900u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC4E4E90u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNLPEPPOIHE__IJDKFBMGJDO_TypeDefinitionIndex = 58376u;
#pragma pack(push, 1)
class KNLPEPPOIHE__IJDKFBMGJDO : public ::Il2CppObject {
public:
    ::System::Int32 GNPIMBBICED; // 0x10
    ::System::UInt32 EJKPGBEHNLK; // 0x14
    ::System::UInt32 OFMNAIFOHKF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_IJDKFBMGJDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_IJDKFBMGJDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC4E4E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLPEPPOIHE_IJDKFBMGJDO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLPEPPOIHE_IJDKFBMGJDO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNLPEPPOIHE__IJDKFBMGJDO) == 0x20, "KNLPEPPOIHE__IJDKFBMGJDO size mismatch");
static_assert(offsetof(KNLPEPPOIHE__IJDKFBMGJDO, GNPIMBBICED) == 0x10, "KNLPEPPOIHE__IJDKFBMGJDO.GNPIMBBICED offset mismatch");
static_assert(offsetof(KNLPEPPOIHE__IJDKFBMGJDO, EJKPGBEHNLK) == 0x14, "KNLPEPPOIHE__IJDKFBMGJDO.EJKPGBEHNLK offset mismatch");
static_assert(offsetof(KNLPEPPOIHE__IJDKFBMGJDO, OFMNAIFOHKF) == 0x18, "KNLPEPPOIHE__IJDKFBMGJDO.OFMNAIFOHKF offset mismatch");
UNITYSDK_DIAG_POP
