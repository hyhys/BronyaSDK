#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/sp/SpawnEntityMode.h"

#define LAAOKALNHIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E4440)

namespace offsets {
struct LAAOKALNHIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38502u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGPLGBDJFPP = 0x10u;
    static constexpr ::std::size_t kField_DGDIEKNAOBL = 0x18u;
    static constexpr ::std::size_t kField_JIDCDHIKHJJ = 0x1Cu;
    static constexpr ::std::size_t kField_LIDEEECPJJL = 0x20u;
    static constexpr ::std::size_t kField_DDAICPFIOJF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAAOKALNHIO_TypeDefinitionIndex = 38502u;
#pragma pack(push, 1)
class LAAOKALNHIO : public ::Il2CppObject {
public:
    ::Il2CppList<::KKMHKKIFFHD*>* AGPLGBDJFPP; // 0x10
    ::RPG::Client::LittleGameShare::SpawnEntityMode DGDIEKNAOBL; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 JIDCDHIKHJJ; // 0x1C
    ::System::UInt64 LIDEEECPJJL; // 0x20
    ::System::Int32 DDAICPFIOJF; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAAOKALNHIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAAOKALNHIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAAOKALNHIO) == 0x30, "LAAOKALNHIO size mismatch");
static_assert(offsetof(LAAOKALNHIO, AGPLGBDJFPP) == 0x10, "LAAOKALNHIO.AGPLGBDJFPP offset mismatch");
static_assert(offsetof(LAAOKALNHIO, DGDIEKNAOBL) == 0x18, "LAAOKALNHIO.DGDIEKNAOBL offset mismatch");
static_assert(offsetof(LAAOKALNHIO, JIDCDHIKHJJ) == 0x1C, "LAAOKALNHIO.JIDCDHIKHJJ offset mismatch");
static_assert(offsetof(LAAOKALNHIO, LIDEEECPJJL) == 0x20, "LAAOKALNHIO.LIDEEECPJJL offset mismatch");
static_assert(offsetof(LAAOKALNHIO, DDAICPFIOJF) == 0x28, "LAAOKALNHIO.DDAICPFIOJF offset mismatch");
UNITYSDK_DIAG_POP
