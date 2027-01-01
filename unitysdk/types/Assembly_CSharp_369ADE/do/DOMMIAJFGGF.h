#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define DOMMIAJFGGF_IMHBALDLAHP_OFFSET UNITYSDK_OFFSET(0x144B3E40)
#define DOMMIAJFGGF_KGLOPGFNBMI_OFFSET UNITYSDK_OFFSET(0x144B4270)

namespace offsets {
struct DOMMIAJFGGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IMHBALDLAHP = 0x144B3E40u;
    static constexpr ::std::uintptr_t kRva_KGLOPGFNBMI = 0x144B4270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOMMIAJFGGF_TypeDefinitionIndex = 69594u;
#pragma pack(push, 1)
class DOMMIAJFGGF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IMHBALDLAHP = ::System::Numerics::BigInteger (*)(::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IMHBALDLAHP { static constexpr ::std::uintptr_t rva = 0x144B3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHBALDLAHP"; using Fn = Fn_IMHBALDLAHP; };
    static ::System::Numerics::BigInteger IMHBALDLAHP(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMMIAJFGGF_IMHBALDLAHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMMIAJFGGF_IMHBALDLAHP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KGLOPGFNBMI = ::Il2CppObject* (*)(::System::Numerics::BigInteger, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGLOPGFNBMI { static constexpr ::std::uintptr_t rva = 0x144B4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLOPGFNBMI"; using Fn = Fn_KGLOPGFNBMI; };
    static ::Il2CppObject* KGLOPGFNBMI(::System::Numerics::BigInteger a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOMMIAJFGGF_KGLOPGFNBMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Numerics::BigInteger, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOMMIAJFGGF_KGLOPGFNBMI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOMMIAJFGGF) == 0x10, "DOMMIAJFGGF size mismatch");
UNITYSDK_DIAG_POP
