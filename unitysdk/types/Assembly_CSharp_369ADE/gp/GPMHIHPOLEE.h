#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPMHIHPOLEE_CTOR_OFFSET UNITYSDK_OFFSET(0x17610150)

namespace offsets {
struct GPMHIHPOLEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81096u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFIMDMFPIBN = 0x10u;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x18u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x20u;
    static constexpr ::std::size_t kField_EGLHDAMOEMO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17610150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPMHIHPOLEE_TypeDefinitionIndex = 81096u;
#pragma pack(push, 1)
class GPMHIHPOLEE : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* OFIMDMFPIBN; // 0x10
    ::OKIBCDEFAAM* MFIEDDGBIPH; // 0x18
    ::OKIBCDEFAAM* BBMMBAKDJBC; // 0x20
    ::System::UInt32 EGLHDAMOEMO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17610150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPMHIHPOLEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPMHIHPOLEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPMHIHPOLEE) == 0x30, "GPMHIHPOLEE size mismatch");
static_assert(offsetof(GPMHIHPOLEE, OFIMDMFPIBN) == 0x10, "GPMHIHPOLEE.OFIMDMFPIBN offset mismatch");
static_assert(offsetof(GPMHIHPOLEE, MFIEDDGBIPH) == 0x18, "GPMHIHPOLEE.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(GPMHIHPOLEE, BBMMBAKDJBC) == 0x20, "GPMHIHPOLEE.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(GPMHIHPOLEE, EGLHDAMOEMO) == 0x28, "GPMHIHPOLEE.EGLHDAMOEMO offset mismatch");
UNITYSDK_DIAG_POP
