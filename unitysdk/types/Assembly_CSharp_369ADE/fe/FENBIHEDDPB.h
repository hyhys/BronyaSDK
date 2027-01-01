#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILEDHBPJGFC.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/nd/NDGBEEKKHFI.h"

#define FENBIHEDDPB_CTOR_OFFSET UNITYSDK_OFFSET(0x17169B40)

namespace offsets {
struct FENBIHEDDPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62822u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOFKAOELGPN = 0x30u;
    static constexpr ::std::size_t kField_JJAOKAJJOBM = 0x38u;
    static constexpr ::std::size_t kField_MEEGCHMGNAJ = 0x40u;
    static constexpr ::std::size_t kField_NHACJDFHFEI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17169B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FENBIHEDDPB_TypeDefinitionIndex = 62822u;
#pragma pack(push, 1)
class FENBIHEDDPB : public ::ILEDHBPJGFC {
public:
    ::AEHPHKBKPJA* FOFKAOELGPN; // 0x30
    ::PLAJONHLDJN* JJAOKAJJOBM; // 0x38
    ::GLLAKJJGELM* MEEGCHMGNAJ; // 0x40
    ::NDGBEEKKHFI NHACJDFHFEI; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17169B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FENBIHEDDPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FENBIHEDDPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FENBIHEDDPB) == 0x60, "FENBIHEDDPB size mismatch");
static_assert(offsetof(FENBIHEDDPB, FOFKAOELGPN) == 0x30, "FENBIHEDDPB.FOFKAOELGPN offset mismatch");
static_assert(offsetof(FENBIHEDDPB, JJAOKAJJOBM) == 0x38, "FENBIHEDDPB.JJAOKAJJOBM offset mismatch");
static_assert(offsetof(FENBIHEDDPB, MEEGCHMGNAJ) == 0x40, "FENBIHEDDPB.MEEGCHMGNAJ offset mismatch");
static_assert(offsetof(FENBIHEDDPB, NHACJDFHFEI) == 0x48, "FENBIHEDDPB.NHACJDFHFEI offset mismatch");
UNITYSDK_DIAG_POP
