#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGKCJBNMCPI_CTOR_OFFSET UNITYSDK_OFFSET(0x20D79FD0)

namespace offsets {
struct HGKCJBNMCPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36960u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMKLNIIEDCM = 0x10u;
    static constexpr ::std::size_t kField_JFCBMDJIDAP = 0x18u;
    static constexpr ::std::size_t kField_NIENABKICAB = 0x20u;
    static constexpr ::std::size_t kField_FHGGCDAHFMA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D79FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGKCJBNMCPI_TypeDefinitionIndex = 36960u;
#pragma pack(push, 1)
class HGKCJBNMCPI : public ::Il2CppObject {
public:
    ::System::String* FMKLNIIEDCM; // 0x10
    ::System::String* JFCBMDJIDAP; // 0x18
    ::System::String* NIENABKICAB; // 0x20
    ::System::String* FHGGCDAHFMA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D79FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGKCJBNMCPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGKCJBNMCPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGKCJBNMCPI) == 0x30, "HGKCJBNMCPI size mismatch");
static_assert(offsetof(HGKCJBNMCPI, FMKLNIIEDCM) == 0x10, "HGKCJBNMCPI.FMKLNIIEDCM offset mismatch");
static_assert(offsetof(HGKCJBNMCPI, JFCBMDJIDAP) == 0x18, "HGKCJBNMCPI.JFCBMDJIDAP offset mismatch");
static_assert(offsetof(HGKCJBNMCPI, NIENABKICAB) == 0x20, "HGKCJBNMCPI.NIENABKICAB offset mismatch");
static_assert(offsetof(HGKCJBNMCPI, FHGGCDAHFMA) == 0x28, "HGKCJBNMCPI.FHGGCDAHFMA offset mismatch");
UNITYSDK_DIAG_POP
