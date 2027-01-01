#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNKPJILDOIO_DILIEFIBNHG_OFFSET UNITYSDK_OFFSET(0xC4E36C0)
#define KNKPJILDOIO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D250)
#define KNKPJILDOIO_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x1D260)

namespace offsets {
struct KNKPJILDOIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66826u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBCDHCAMJPP = 0x0u;
    static constexpr ::std::size_t kField_BFLKGPLDHJK = 0x8u;
    static constexpr ::std::size_t kField_IHEOAPPAGNJ = 0x10u;
    static constexpr ::std::uintptr_t kRva_DILIEFIBNHG = 0xC4E36C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1D250u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x1D260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNKPJILDOIO_TypeDefinitionIndex = 66826u;
#pragma pack(push, 1)
struct KNKPJILDOIO {
    ::RPG::Client::FightFestChallengeLevelData* LBCDHCAMJPP; // 0x0
    ::Il2CppList<::EPCNGNEEMBI*>* BFLKGPLDHJK; // 0x8
    ::Il2CppList<::System::UInt32>* IHEOAPPAGNJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DILIEFIBNHG = ::KNKPJILDOIO (*)(::RPG::Client::FightFestChallengeLevelData*, ::Il2CppList<::EPCNGNEEMBI*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DILIEFIBNHG { static constexpr ::std::uintptr_t rva = 0xC4E36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILIEFIBNHG"; using Fn = Fn_DILIEFIBNHG; };
    static ::KNKPJILDOIO DILIEFIBNHG(::RPG::Client::FightFestChallengeLevelData* a1, ::Il2CppList<::EPCNGNEEMBI*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPJILDOIO_DILIEFIBNHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KNKPJILDOIO (*)(::RPG::Client::FightFestChallengeLevelData*, ::Il2CppList<::EPCNGNEEMBI*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPJILDOIO_DILIEFIBNHG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1D250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPJILDOIO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPJILDOIO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x1D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKPJILDOIO_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKPJILDOIO_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNKPJILDOIO) == 0x18, "KNKPJILDOIO size mismatch");
static_assert(offsetof(KNKPJILDOIO, LBCDHCAMJPP) == 0x0, "KNKPJILDOIO.LBCDHCAMJPP offset mismatch");
static_assert(offsetof(KNKPJILDOIO, BFLKGPLDHJK) == 0x8, "KNKPJILDOIO.BFLKGPLDHJK offset mismatch");
static_assert(offsetof(KNKPJILDOIO, IHEOAPPAGNJ) == 0x10, "KNKPJILDOIO.IHEOAPPAGNJ offset mismatch");
UNITYSDK_DIAG_POP
