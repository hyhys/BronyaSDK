#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/dk/DKFLMHICIJG.h"

#define ALFCGCNDMIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5586B0)

namespace offsets {
struct ALFCGCNDMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38752u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDAOLIFBGMD = 0x28u;
    static constexpr ::std::size_t kField_NHBKJLKDFHI = 0x30u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5586B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALFCGCNDMIA_TypeDefinitionIndex = 38752u;
#pragma pack(push, 1)
class ALFCGCNDMIA : public ::DKFLMHICIJG {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* DDAOLIFBGMD; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::DJLLENLBFAD*>* NHBKJLKDFHI; // 0x30
    ::System::UInt32 DOBKKDIECDO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5586B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFCGCNDMIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFCGCNDMIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALFCGCNDMIA) == 0x40, "ALFCGCNDMIA size mismatch");
static_assert(offsetof(ALFCGCNDMIA, DDAOLIFBGMD) == 0x28, "ALFCGCNDMIA.DDAOLIFBGMD offset mismatch");
static_assert(offsetof(ALFCGCNDMIA, NHBKJLKDFHI) == 0x30, "ALFCGCNDMIA.NHBKJLKDFHI offset mismatch");
static_assert(offsetof(ALFCGCNDMIA, DOBKKDIECDO) == 0x38, "ALFCGCNDMIA.DOBKKDIECDO offset mismatch");
UNITYSDK_DIAG_POP
