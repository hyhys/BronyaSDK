#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKMOKCKMNMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE42B90)

namespace offsets {
struct IKMOKCKMNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76539u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNADDNANHBL = 0x10u;
    static constexpr ::std::size_t kField_CBPPPOEMCLF = 0x18u;
    static constexpr ::std::size_t kField_HMDFOHBBIOH = 0x20u;
    static constexpr ::std::size_t kField_LJLAPMEGMEA = 0x28u;
    static constexpr ::std::size_t kField_JLPDFMCJAIG = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE42B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMOKCKMNMC_TypeDefinitionIndex = 76539u;
#pragma pack(push, 1)
class IKMOKCKMNMC : public ::Il2CppObject {
public:
    ::UnityEngine::Object* CNADDNANHBL; // 0x10
    ::UnityEngine::GameObject* CBPPPOEMCLF; // 0x18
    ::System::String* HMDFOHBBIOH; // 0x20
    ::System::Boolean LJLAPMEGMEA; // 0x28
    ::System::Boolean JLPDFMCJAIG; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE42B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMOKCKMNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMOKCKMNMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMOKCKMNMC) == 0x30, "IKMOKCKMNMC size mismatch");
static_assert(offsetof(IKMOKCKMNMC, CNADDNANHBL) == 0x10, "IKMOKCKMNMC.CNADDNANHBL offset mismatch");
static_assert(offsetof(IKMOKCKMNMC, CBPPPOEMCLF) == 0x18, "IKMOKCKMNMC.CBPPPOEMCLF offset mismatch");
static_assert(offsetof(IKMOKCKMNMC, HMDFOHBBIOH) == 0x20, "IKMOKCKMNMC.HMDFOHBBIOH offset mismatch");
static_assert(offsetof(IKMOKCKMNMC, LJLAPMEGMEA) == 0x28, "IKMOKCKMNMC.LJLAPMEGMEA offset mismatch");
static_assert(offsetof(IKMOKCKMNMC, JLPDFMCJAIG) == 0x29, "IKMOKCKMNMC.JLPDFMCJAIG offset mismatch");
UNITYSDK_DIAG_POP
