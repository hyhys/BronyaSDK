#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ie/IELMGLNMLFN.h"

#define LDOGDMLGLPI_CTOR_OFFSET UNITYSDK_OFFSET(0xC626040)
#define LDOGDMLGLPI_DODBOKHHICP_OFFSET UNITYSDK_OFFSET(0xC624BD0)

namespace offsets {
struct LDOGDMLGLPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76780u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC626040u;
    static constexpr ::std::uintptr_t kRva_DODBOKHHICP = 0xC624BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDOGDMLGLPI_TypeDefinitionIndex = 76780u;
#pragma pack(push, 1)
class LDOGDMLGLPI : public ::Il2CppObject {
public:
    using GLLCBHLCDHO = ::LDOGDMLGLPI__GLLCBHLCDHO;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC626040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DODBOKHHICP = ::System::String* (*)(void*, ::EFIDOJDHNGJ*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_DODBOKHHICP { static constexpr ::std::uintptr_t rva = 0xC624BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DODBOKHHICP"; using Fn = Fn_DODBOKHHICP; };
    ::System::String* DODBOKHHICP(::EFIDOJDHNGJ* a1, ::IELMGLNMLFN a2, ::RPG::Client::ITextProcessorContextProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_DODBOKHHICP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::EFIDOJDHNGJ*, ::IELMGLNMLFN, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_DODBOKHHICP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDOGDMLGLPI) == 0x10, "LDOGDMLGLPI size mismatch");
UNITYSDK_DIAG_POP
