#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APNOMCNDKBJ_BHAFIIMIFNK_OFFSET UNITYSDK_OFFSET(0x176A5D90)
#define APNOMCNDKBJ_FBGEOJGDFPL_OFFSET UNITYSDK_OFFSET(0x176A5E70)

namespace offsets {
struct APNOMCNDKBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BHAFIIMIFNK = 0x176A5D90u;
    static constexpr ::std::uintptr_t kRva_FBGEOJGDFPL = 0x176A5E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APNOMCNDKBJ_TypeDefinitionIndex = 87640u;
#pragma pack(push, 1)
class APNOMCNDKBJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BHAFIIMIFNK = ::System::String* (*)(::BPJGFDAOCKG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BHAFIIMIFNK { static constexpr ::std::uintptr_t rva = 0x176A5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHAFIIMIFNK"; using Fn = Fn_BHAFIIMIFNK; };
    static ::System::String* BHAFIIMIFNK(::BPJGFDAOCKG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNOMCNDKBJ_BHAFIIMIFNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BPJGFDAOCKG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNOMCNDKBJ_BHAFIIMIFNK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FBGEOJGDFPL = ::System::String* (*)(::BPJGFDAOCKG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FBGEOJGDFPL { static constexpr ::std::uintptr_t rva = 0x176A5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGEOJGDFPL"; using Fn = Fn_FBGEOJGDFPL; };
    static ::System::String* FBGEOJGDFPL(::BPJGFDAOCKG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APNOMCNDKBJ_FBGEOJGDFPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BPJGFDAOCKG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APNOMCNDKBJ_FBGEOJGDFPL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APNOMCNDKBJ) == 0x10, "APNOMCNDKBJ size mismatch");
UNITYSDK_DIAG_POP
