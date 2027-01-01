#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_VOLATILE_READ_OFFSET UNITYSDK_OFFSET(0x1E12B660)
#define SYSTEM_THREADING_VOLATILE_READ_OFFSET_2 UNITYSDK_OFFSET(0x1E12B670)
#define SYSTEM_THREADING_VOLATILE_WRITE_OFFSET UNITYSDK_OFFSET(0x1E12B680)
#define SYSTEM_THREADING_VOLATILE_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x1E12B690)

namespace System::Threading {
namespace offsets {
struct Volatile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E12B660u;
    static constexpr ::std::uintptr_t kRva_Read_2 = 0x1E12B670u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E12B680u;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x1E12B690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Volatile_TypeDefinitionIndex = 883u;
#pragma pack(push, 1)
class Volatile : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Read = ::System::Boolean (*)(::System::Boolean*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E12B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    static ::System::Boolean Read(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_VOLATILE_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_VOLATILE_READ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Read_2 = ::System::Int32 (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_Read_2 { static constexpr ::std::uintptr_t rva = 0x1E12B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read_2; };
    static ::System::Int32 Read_2(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_VOLATILE_READ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_VOLATILE_READ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E12B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    static ::System::Void Write(::System::Boolean* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_VOLATILE_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_VOLATILE_WRITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Write_2 = ::System::Void (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x1E12B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    static ::System::Void Write_2(::System::Int32* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_VOLATILE_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_VOLATILE_WRITE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Volatile) == 0x10, "Volatile size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
