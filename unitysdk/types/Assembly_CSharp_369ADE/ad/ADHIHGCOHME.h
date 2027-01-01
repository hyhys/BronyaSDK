#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADHIHGCOHME_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEF150)

namespace offsets {
struct ADHIHGCOHME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Datas = 0x10u;
    static constexpr ::std::size_t kField_TotalNum = 0x18u;
    static constexpr ::std::size_t kField_MaxFavourNum = 0x1Cu;
    static constexpr ::std::size_t kField_Version = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEF150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADHIHGCOHME_TypeDefinitionIndex = 67512u;
#pragma pack(push, 1)
class ADHIHGCOHME : public ::Il2CppObject {
public:
    ::Il2CppArray<::KKJMAOMDCAE__HFFMOCCMGMM*>* Datas; // 0x10
    ::System::Int32 TotalNum; // 0x18
    ::System::Int32 MaxFavourNum; // 0x1C
    ::System::Int32 Version; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHIHGCOHME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHIHGCOHME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADHIHGCOHME) == 0x28, "ADHIHGCOHME size mismatch");
static_assert(offsetof(ADHIHGCOHME, Datas) == 0x10, "ADHIHGCOHME.Datas offset mismatch");
static_assert(offsetof(ADHIHGCOHME, TotalNum) == 0x18, "ADHIHGCOHME.TotalNum offset mismatch");
static_assert(offsetof(ADHIHGCOHME, MaxFavourNum) == 0x1C, "ADHIHGCOHME.MaxFavourNum offset mismatch");
static_assert(offsetof(ADHIHGCOHME, Version) == 0x20, "ADHIHGCOHME.Version offset mismatch");
UNITYSDK_DIAG_POP
