#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCMJPGLJEAD_RESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B5EB0)

namespace offsets {
struct MCMJPGLJEAD__ResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51601u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retcode = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B5EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMJPGLJEAD__ResponseModel_TypeDefinitionIndex = 51601u;
#pragma pack(push, 1)
class MCMJPGLJEAD__ResponseModel : public ::Il2CppObject {
public:
    ::System::Int32 retcode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMJPGLJEAD_RESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMJPGLJEAD_RESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMJPGLJEAD__ResponseModel) == 0x20, "MCMJPGLJEAD__ResponseModel size mismatch");
static_assert(offsetof(MCMJPGLJEAD__ResponseModel, retcode) == 0x10, "MCMJPGLJEAD__ResponseModel.retcode offset mismatch");
static_assert(offsetof(MCMJPGLJEAD__ResponseModel, message) == 0x18, "MCMJPGLJEAD__ResponseModel.message offset mismatch");
UNITYSDK_DIAG_POP
