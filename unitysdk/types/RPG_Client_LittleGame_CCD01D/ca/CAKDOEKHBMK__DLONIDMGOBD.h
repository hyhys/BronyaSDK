#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAKDOEKHBMK_DLONIDMGOBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA2FD20)

namespace offsets {
struct CAKDOEKHBMK__DLONIDMGOBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLKPKNOGFHL = 0x10u;
    static constexpr ::std::size_t kField_JBFDDHEAGJD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA2FD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAKDOEKHBMK__DLONIDMGOBD_TypeDefinitionIndex = 45255u;
#pragma pack(push, 1)
class CAKDOEKHBMK__DLONIDMGOBD : public ::Il2CppObject {
public:
    ::System::UInt32 LLKPKNOGFHL; // 0x10
    ::System::UInt32 JBFDDHEAGJD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA2FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAKDOEKHBMK_DLONIDMGOBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAKDOEKHBMK_DLONIDMGOBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAKDOEKHBMK__DLONIDMGOBD) == 0x18, "CAKDOEKHBMK__DLONIDMGOBD size mismatch");
static_assert(offsetof(CAKDOEKHBMK__DLONIDMGOBD, LLKPKNOGFHL) == 0x10, "CAKDOEKHBMK__DLONIDMGOBD.LLKPKNOGFHL offset mismatch");
static_assert(offsetof(CAKDOEKHBMK__DLONIDMGOBD, JBFDDHEAGJD) == 0x14, "CAKDOEKHBMK__DLONIDMGOBD.JBFDDHEAGJD offset mismatch");
UNITYSDK_DIAG_POP
