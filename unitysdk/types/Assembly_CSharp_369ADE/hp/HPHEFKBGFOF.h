#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPHEFKBGFOF_PCAHDDGPMOA_OFFSET UNITYSDK_OFFSET(0x178ADB60)

namespace offsets {
struct HPHEFKBGFOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85798u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PCAHDDGPMOA = 0x178ADB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHEFKBGFOF_TypeDefinitionIndex = 85798u;
#pragma pack(push, 1)
class HPHEFKBGFOF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PCAHDDGPMOA = ::System::String* (*)(::EOPFDKJOBIO*, const ::MethodInfo*);
    struct Hook_PCAHDDGPMOA { static constexpr ::std::uintptr_t rva = 0x178ADB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAHDDGPMOA"; using Fn = Fn_PCAHDDGPMOA; };
    static ::System::String* PCAHDDGPMOA(::EOPFDKJOBIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHEFKBGFOF_PCAHDDGPMOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::EOPFDKJOBIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHEFKBGFOF_PCAHDDGPMOA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHEFKBGFOF) == 0x10, "HPHEFKBGFOF size mismatch");
UNITYSDK_DIAG_POP
