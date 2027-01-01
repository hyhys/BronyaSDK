#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGDENCPFDOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB1470)

namespace offsets {
struct IGDENCPFDOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCJHPPFPNDK = 0x10u;
    static constexpr ::std::size_t kField_PKOJHPBOBKM = 0x18u;
    static constexpr ::std::size_t kField_FHMMAOOCOPN = 0x20u;
    static constexpr ::std::size_t kField_HMAIEJIODHO = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB1470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGDENCPFDOI_TypeDefinitionIndex = 44074u;
#pragma pack(push, 1)
class IGDENCPFDOI : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* CCJHPPFPNDK; // 0x10
    ::Il2CppArray<::System::UInt32>* PKOJHPBOBKM; // 0x18
    ::System::Boolean FHMMAOOCOPN; // 0x20
    ::System::Boolean HMAIEJIODHO; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDENCPFDOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDENCPFDOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGDENCPFDOI) == 0x28, "IGDENCPFDOI size mismatch");
static_assert(offsetof(IGDENCPFDOI, CCJHPPFPNDK) == 0x10, "IGDENCPFDOI.CCJHPPFPNDK offset mismatch");
static_assert(offsetof(IGDENCPFDOI, PKOJHPBOBKM) == 0x18, "IGDENCPFDOI.PKOJHPBOBKM offset mismatch");
static_assert(offsetof(IGDENCPFDOI, FHMMAOOCOPN) == 0x20, "IGDENCPFDOI.FHMMAOOCOPN offset mismatch");
static_assert(offsetof(IGDENCPFDOI, HMAIEJIODHO) == 0x21, "IGDENCPFDOI.HMAIEJIODHO offset mismatch");
UNITYSDK_DIAG_POP
