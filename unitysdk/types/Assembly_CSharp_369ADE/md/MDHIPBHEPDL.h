#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDHIPBHEPDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DAEE0)
#define MDHIPBHEPDL_CLEAR_OFFSET UNITYSDK_OFFSET(0xC8DAE20)
#define MDHIPBHEPDL_ADMPEGODOOF_OFFSET UNITYSDK_OFFSET(0xC8DAE70)

namespace offsets {
struct MDHIPBHEPDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73088u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBIOPGNMMLI = 0x10u;
    static constexpr ::std::size_t kField_MMCDJLICJDE = 0x18u;
    static constexpr ::std::size_t kField_GGCOENFCMOF = 0x20u;
    static constexpr ::std::size_t kField_MMNELBFMJOF = 0x24u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DAEE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC8DAE20u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_ADMPEGODOOF = 0xC8DAE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHIPBHEPDL_TypeDefinitionIndex = 73088u;
#pragma pack(push, 1)
class MDHIPBHEPDL : public ::Il2CppObject {
public:
    using DelayFinishDelegate = ::MDHIPBHEPDL__DelayFinishDelegate;
    ::RPG::Client::TriggerEffectParams* IBIOPGNMMLI; // 0x10
    ::MDHIPBHEPDL__DelayFinishDelegate* MMCDJLICJDE; // 0x18
    ::System::Boolean GGCOENFCMOF; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single MMNELBFMJOF; // 0x24
    ::System::Single PNJEGPAFNCI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIPBHEPDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIPBHEPDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC8DAE20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIPBHEPDL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIPBHEPDL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ADMPEGODOOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADMPEGODOOF { static constexpr ::std::uintptr_t rva = 0xC8DAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMPEGODOOF"; using Fn = Fn_ADMPEGODOOF; };
    ::System::Void ADMPEGODOOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHIPBHEPDL_ADMPEGODOOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHIPBHEPDL_ADMPEGODOOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHIPBHEPDL) == 0x30, "MDHIPBHEPDL size mismatch");
static_assert(offsetof(MDHIPBHEPDL, IBIOPGNMMLI) == 0x10, "MDHIPBHEPDL.IBIOPGNMMLI offset mismatch");
static_assert(offsetof(MDHIPBHEPDL, MMCDJLICJDE) == 0x18, "MDHIPBHEPDL.MMCDJLICJDE offset mismatch");
static_assert(offsetof(MDHIPBHEPDL, GGCOENFCMOF) == 0x20, "MDHIPBHEPDL.GGCOENFCMOF offset mismatch");
static_assert(offsetof(MDHIPBHEPDL, MMNELBFMJOF) == 0x24, "MDHIPBHEPDL.MMNELBFMJOF offset mismatch");
static_assert(offsetof(MDHIPBHEPDL, PNJEGPAFNCI) == 0x28, "MDHIPBHEPDL.PNJEGPAFNCI offset mismatch");
UNITYSDK_DIAG_POP
