#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TIMETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E12FD10)
#define SYSTEM_TIMETYPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E12FD20)

namespace System {
namespace offsets {
struct TimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 436u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::size_t kField_IsDst = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E12FD10u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E12FD20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeType_TypeDefinitionIndex = 436u;
#pragma pack(push, 1)
class TimeType : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::Int32 Offset; // 0x18
    ::System::Boolean IsDst; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E12FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMETYPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E12FD20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMETYPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMETYPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeType) == 0x20, "TimeType size mismatch");
static_assert(offsetof(TimeType, Name) == 0x10, "TimeType.Name offset mismatch");
static_assert(offsetof(TimeType, Offset) == 0x18, "TimeType.Offset offset mismatch");
static_assert(offsetof(TimeType, IsDst) == 0x1C, "TimeType.IsDst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
