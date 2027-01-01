#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET UNITYSDK_OFFSET(0xD3E1C90)
#define PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_2 UNITYSDK_OFFSET(0xD3E1EA0)
#define PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_3 UNITYSDK_OFFSET(0xD3E1F80)
#define PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_4 UNITYSDK_OFFSET(0xD3E2120)

namespace offsets {
struct PJLFDPAOCEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JCNBIKCAHMJ = 0xD3E1C90u;
    static constexpr ::std::uintptr_t kRva_JCNBIKCAHMJ_2 = 0xD3E1EA0u;
    static constexpr ::std::uintptr_t kRva_JCNBIKCAHMJ_3 = 0xD3E1F80u;
    static constexpr ::std::uintptr_t kRva_JCNBIKCAHMJ_4 = 0xD3E2120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJLFDPAOCEM_TypeDefinitionIndex = 76782u;
#pragma pack(push, 1)
class PJLFDPAOCEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JCNBIKCAHMJ = ::System::String* (*)(::AMJIONEOLPP*, const ::MethodInfo*);
    struct Hook_JCNBIKCAHMJ { static constexpr ::std::uintptr_t rva = 0xD3E1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNBIKCAHMJ"; using Fn = Fn_JCNBIKCAHMJ; };
    static ::System::String* JCNBIKCAHMJ(::AMJIONEOLPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::AMJIONEOLPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCNBIKCAHMJ_2 = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JCNBIKCAHMJ_2 { static constexpr ::std::uintptr_t rva = 0xD3E1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNBIKCAHMJ"; using Fn = Fn_JCNBIKCAHMJ_2; };
    static ::System::String* JCNBIKCAHMJ_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JCNBIKCAHMJ_3 = ::System::String* (*)(::JOBGHLBLKME*, const ::MethodInfo*);
    struct Hook_JCNBIKCAHMJ_3 { static constexpr ::std::uintptr_t rva = 0xD3E1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNBIKCAHMJ"; using Fn = Fn_JCNBIKCAHMJ_3; };
    static ::System::String* JCNBIKCAHMJ_3(::JOBGHLBLKME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JOBGHLBLKME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCNBIKCAHMJ_4 = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JCNBIKCAHMJ_4 { static constexpr ::std::uintptr_t rva = 0xD3E2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNBIKCAHMJ"; using Fn = Fn_JCNBIKCAHMJ_4; };
    static ::System::String* JCNBIKCAHMJ_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJLFDPAOCEM_JCNBIKCAHMJ_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJLFDPAOCEM) == 0x10, "PJLFDPAOCEM size mismatch");
UNITYSDK_DIAG_POP
