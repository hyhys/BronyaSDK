#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBHLMKKALIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC883BE0)
#define MBHLMKKALIG_JODCDEFKKOM_OFFSET UNITYSDK_OFFSET(0xC883BF0)
#define MBHLMKKALIG_GDGIANNMOKP_OFFSET UNITYSDK_OFFSET(0xC8841E0)

namespace offsets {
struct MBHLMKKALIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68546u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x10u;
    static constexpr ::std::size_t kField_FKFJBEKKKNI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC883BE0u;
    static constexpr ::std::uintptr_t kRva_JODCDEFKKOM = 0xC883BF0u;
    static constexpr ::std::uintptr_t kRva_GDGIANNMOKP = 0xC8841E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBHLMKKALIG_TypeDefinitionIndex = 68546u;
#pragma pack(push, 1)
class MBHLMKKALIG : public ::Il2CppObject {
public:
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x10
    ::System::UInt32 FKFJBEKKKNI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC883BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBHLMKKALIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBHLMKKALIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JODCDEFKKOM = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JODCDEFKKOM { static constexpr ::std::uintptr_t rva = 0xC883BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JODCDEFKKOM"; using Fn = Fn_JODCDEFKKOM; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* JODCDEFKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBHLMKKALIG_JODCDEFKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBHLMKKALIG_JODCDEFKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDGIANNMOKP = ::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDGIANNMOKP { static constexpr ::std::uintptr_t rva = 0xC8841E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGIANNMOKP"; using Fn = Fn_GDGIANNMOKP; };
    ::RPG::Client::GridFightTrait* GDGIANNMOKP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBHLMKKALIG_GDGIANNMOKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBHLMKKALIG_GDGIANNMOKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBHLMKKALIG) == 0x20, "MBHLMKKALIG size mismatch");
static_assert(offsetof(MBHLMKKALIG, BABBJILOOAL) == 0x10, "MBHLMKKALIG.BABBJILOOAL offset mismatch");
static_assert(offsetof(MBHLMKKALIG, FKFJBEKKKNI) == 0x18, "MBHLMKKALIG.FKFJBEKKKNI offset mismatch");
UNITYSDK_DIAG_POP
