#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCGFCHPPIDH_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E7490)

namespace offsets {
struct CCGFCHPPIDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67518u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FavourCount = 0x10u;
    static constexpr ::std::size_t kField_IsLike = 0x18u;
    static constexpr ::std::size_t kField_IsFavour = 0x19u;
    static constexpr ::std::size_t kField_IsNew = 0x1Au;
    static constexpr ::std::size_t kField_LikeCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E7490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCGFCHPPIDH_TypeDefinitionIndex = 67518u;
#pragma pack(push, 1)
class CCGFCHPPIDH : public ::Il2CppObject {
public:
    ::System::Int64 FavourCount; // 0x10
    ::System::Boolean IsLike; // 0x18
    ::System::Boolean IsFavour; // 0x19
    ::System::Boolean IsNew; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Int32 LikeCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCGFCHPPIDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCGFCHPPIDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCGFCHPPIDH) == 0x20, "CCGFCHPPIDH size mismatch");
static_assert(offsetof(CCGFCHPPIDH, FavourCount) == 0x10, "CCGFCHPPIDH.FavourCount offset mismatch");
static_assert(offsetof(CCGFCHPPIDH, IsLike) == 0x18, "CCGFCHPPIDH.IsLike offset mismatch");
static_assert(offsetof(CCGFCHPPIDH, IsFavour) == 0x19, "CCGFCHPPIDH.IsFavour offset mismatch");
static_assert(offsetof(CCGFCHPPIDH, IsNew) == 0x1A, "CCGFCHPPIDH.IsNew offset mismatch");
static_assert(offsetof(CCGFCHPPIDH, LikeCount) == 0x1C, "CCGFCHPPIDH.LikeCount offset mismatch");
UNITYSDK_DIAG_POP
