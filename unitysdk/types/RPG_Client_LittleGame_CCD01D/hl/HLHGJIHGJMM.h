#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLHGJIHGJMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23870)

namespace offsets {
struct HLHGJIHGJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45530u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x10u;
    static constexpr ::std::size_t kField_BHDDBJBGENI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLHGJIHGJMM_TypeDefinitionIndex = 45530u;
#pragma pack(push, 1)
class HLHGJIHGJMM : public ::Il2CppObject {
public:
    ::System::Int32 NMOKIHDMMNG; // 0x10
    ::System::UInt32 BHDDBJBGENI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLHGJIHGJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLHGJIHGJMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLHGJIHGJMM) == 0x18, "HLHGJIHGJMM size mismatch");
static_assert(offsetof(HLHGJIHGJMM, NMOKIHDMMNG) == 0x10, "HLHGJIHGJMM.NMOKIHDMMNG offset mismatch");
static_assert(offsetof(HLHGJIHGJMM, BHDDBJBGENI) == 0x14, "HLHGJIHGJMM.BHDDBJBGENI offset mismatch");
UNITYSDK_DIAG_POP
