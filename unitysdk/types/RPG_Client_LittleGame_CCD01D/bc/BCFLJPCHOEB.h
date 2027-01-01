#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCFLJPCHOEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8800A0)

namespace offsets {
struct BCFLJPCHOEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44854u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILKNBHCIGKE = 0x10u;
    static constexpr ::std::size_t kField_BFCGOELLNIP = 0x18u;
    static constexpr ::std::size_t kField_KMBLPGHILHN = 0x20u;
    static constexpr ::std::size_t kField_MMEAAFMGGEM = 0x28u;
    static constexpr ::std::size_t kField_HELHNOEDHCM = 0x30u;
    static constexpr ::std::size_t kField_IJDAJGKLAKH = 0x38u;
    static constexpr ::std::size_t kField_KAFIFBPDJEJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8800A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCFLJPCHOEB_TypeDefinitionIndex = 44854u;
#pragma pack(push, 1)
class BCFLJPCHOEB : public ::Il2CppObject {
public:
    ::INMMPMDELKE* ILKNBHCIGKE; // 0x10
    ::INMMPMDELKE* BFCGOELLNIP; // 0x18
    ::Il2CppDictionary<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord, ::Il2CppList<::DNFFEFPKDPC*>*>* KMBLPGHILHN; // 0x20
    ::INMMPMDELKE* MMEAAFMGGEM; // 0x28
    ::INMMPMDELKE* HELHNOEDHCM; // 0x30
    ::INMMPMDELKE* IJDAJGKLAKH; // 0x38
    ::System::Boolean KAFIFBPDJEJ; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8800A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCFLJPCHOEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCFLJPCHOEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCFLJPCHOEB) == 0x48, "BCFLJPCHOEB size mismatch");
static_assert(offsetof(BCFLJPCHOEB, ILKNBHCIGKE) == 0x10, "BCFLJPCHOEB.ILKNBHCIGKE offset mismatch");
static_assert(offsetof(BCFLJPCHOEB, BFCGOELLNIP) == 0x18, "BCFLJPCHOEB.BFCGOELLNIP offset mismatch");
static_assert(offsetof(BCFLJPCHOEB, KMBLPGHILHN) == 0x20, "BCFLJPCHOEB.KMBLPGHILHN offset mismatch");
static_assert(offsetof(BCFLJPCHOEB, MMEAAFMGGEM) == 0x28, "BCFLJPCHOEB.MMEAAFMGGEM offset mismatch");
static_assert(offsetof(BCFLJPCHOEB, HELHNOEDHCM) == 0x30, "BCFLJPCHOEB.HELHNOEDHCM offset mismatch");
static_assert(offsetof(BCFLJPCHOEB, IJDAJGKLAKH) == 0x38, "BCFLJPCHOEB.IJDAJGKLAKH offset mismatch");
static_assert(offsetof(BCFLJPCHOEB, KAFIFBPDJEJ) == 0x40, "BCFLJPCHOEB.KAFIFBPDJEJ offset mismatch");
UNITYSDK_DIAG_POP
