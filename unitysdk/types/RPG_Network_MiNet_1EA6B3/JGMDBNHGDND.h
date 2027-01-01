#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemoryStream.h"

#define JGMDBNHGDND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE58170)
#define JGMDBNHGDND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE581C0)
#define JGMDBNHGDND_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1FE58250)
#define JGMDBNHGDND_ONNEW_OFFSET UNITYSDK_OFFSET(0x1FE582E0)

namespace offsets {
struct JGMDBNHGDND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45720u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJLAPMEGMEA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE58170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE581C0u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1FE58250u;
    static constexpr int kSlot_OnRecycle = 39;
    static constexpr ::std::uintptr_t kRva_OnNew = 0x1FE582E0u;
    static constexpr int kSlot_OnNew = 40;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGMDBNHGDND_TypeDefinitionIndex = 45720u;
#pragma pack(push, 1)
class JGMDBNHGDND : public ::System::IO::MemoryStream {
public:
    ::System::Boolean LJLAPMEGMEA; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE58170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDBNHGDND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDBNHGDND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE581C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDBNHGDND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDBNHGDND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1FE58250u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDBNHGDND_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDBNHGDND_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0x1FE582E0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGMDBNHGDND_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGMDBNHGDND_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGMDBNHGDND) == 0x58, "JGMDBNHGDND size mismatch");
static_assert(offsetof(JGMDBNHGDND, LJLAPMEGMEA) == 0x50, "JGMDBNHGDND.LJLAPMEGMEA offset mismatch");
UNITYSDK_DIAG_POP
