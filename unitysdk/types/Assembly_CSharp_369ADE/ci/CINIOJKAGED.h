#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINIOJKAGED_EEHEGJHGMLN_OFFSET UNITYSDK_OFFSET(0xE562030)
#define CINIOJKAGED_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xE562720)

namespace offsets {
struct CINIOJKAGED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78344u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EEHEGJHGMLN = 0xE562030u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xE562720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CINIOJKAGED_TypeDefinitionIndex = 78344u;
#pragma pack(push, 1)
class CINIOJKAGED : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EEHEGJHGMLN = ::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEHEGJHGMLN { static constexpr ::std::uintptr_t rva = 0xE562030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHEGJHGMLN"; using Fn = Fn_EEHEGJHGMLN; };
    static ::Il2CppObject* EEHEGJHGMLN(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINIOJKAGED_EEHEGJHGMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINIOJKAGED_EEHEGJHGMLN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xE562720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINIOJKAGED_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINIOJKAGED_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CINIOJKAGED) == 0x10, "CINIOJKAGED size mismatch");
UNITYSDK_DIAG_POP
