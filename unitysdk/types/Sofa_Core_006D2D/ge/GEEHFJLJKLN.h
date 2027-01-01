#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEEHFJLJKLN_MPJLLDMGAEP_OFFSET UNITYSDK_OFFSET(0x20E06BF0)

namespace offsets {
struct GEEHFJLJKLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45869u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MPJLLDMGAEP = 0x20E06BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEEHFJLJKLN_TypeDefinitionIndex = 45869u;
#pragma pack(push, 1)
class GEEHFJLJKLN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MPJLLDMGAEP = ::ECGDANIHLNM* (*)(::Il2CppObject*, ::JNPCHAAGGGO*, const ::MethodInfo*);
    struct Hook_MPJLLDMGAEP { static constexpr ::std::uintptr_t rva = 0x20E06BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJLLDMGAEP"; using Fn = Fn_MPJLLDMGAEP; };
    static ::ECGDANIHLNM* MPJLLDMGAEP(::Il2CppObject* a1, ::JNPCHAAGGGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEEHFJLJKLN_MPJLLDMGAEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECGDANIHLNM* (*)(::Il2CppObject*, ::JNPCHAAGGGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEEHFJLJKLN_MPJLLDMGAEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEEHFJLJKLN) == 0x10, "GEEHFJLJKLN size mismatch");
UNITYSDK_DIAG_POP
