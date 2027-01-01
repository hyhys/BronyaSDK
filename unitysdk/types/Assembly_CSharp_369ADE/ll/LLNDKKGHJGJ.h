#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLNDKKGHJGJ_CIMAKCHKKGJ_OFFSET UNITYSDK_OFFSET(0xC77E4B0)
#define LLNDKKGHJGJ_IBEAFHOAHEJ_OFFSET UNITYSDK_OFFSET(0xC77E790)

namespace offsets {
struct LLNDKKGHJGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CIMAKCHKKGJ = 0xC77E4B0u;
    static constexpr ::std::uintptr_t kRva_IBEAFHOAHEJ = 0xC77E790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLNDKKGHJGJ_TypeDefinitionIndex = 72101u;
#pragma pack(push, 1)
class LLNDKKGHJGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIMAKCHKKGJ = ::FKAHAIEPHJP* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CIMAKCHKKGJ { static constexpr ::std::uintptr_t rva = 0xC77E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMAKCHKKGJ"; using Fn = Fn_CIMAKCHKKGJ; };
    static ::FKAHAIEPHJP* CIMAKCHKKGJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNDKKGHJGJ_CIMAKCHKKGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKAHAIEPHJP* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNDKKGHJGJ_CIMAKCHKKGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBEAFHOAHEJ = ::FKAHAIEPHJP* (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBEAFHOAHEJ { static constexpr ::std::uintptr_t rva = 0xC77E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEAFHOAHEJ"; using Fn = Fn_IBEAFHOAHEJ; };
    static ::FKAHAIEPHJP* IBEAFHOAHEJ(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNDKKGHJGJ_IBEAFHOAHEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKAHAIEPHJP* (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNDKKGHJGJ_IBEAFHOAHEJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLNDKKGHJGJ) == 0x10, "LLNDKKGHJGJ size mismatch");
UNITYSDK_DIAG_POP
