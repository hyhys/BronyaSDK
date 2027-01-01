#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFDPILCDNLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17177E40)

namespace offsets {
struct FFDPILCDNLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InteractDataList = 0x10u;
    static constexpr ::std::size_t kField_Version = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17177E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFDPILCDNLE_TypeDefinitionIndex = 70932u;
#pragma pack(push, 1)
class FFDPILCDNLE : public ::Il2CppObject {
public:
    using MJOEKAJIOJP = ::FFDPILCDNLE__MJOEKAJIOJP;
    ::Il2CppDictionary<::System::String*, ::FFDPILCDNLE__MJOEKAJIOJP*>* InteractDataList; // 0x10
    ::System::UInt32 Version; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17177E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFDPILCDNLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFDPILCDNLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFDPILCDNLE) == 0x20, "FFDPILCDNLE size mismatch");
static_assert(offsetof(FFDPILCDNLE, InteractDataList) == 0x10, "FFDPILCDNLE.InteractDataList offset mismatch");
static_assert(offsetof(FFDPILCDNLE, Version) == 0x18, "FFDPILCDNLE.Version offset mismatch");
UNITYSDK_DIAG_POP
