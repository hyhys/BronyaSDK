#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21845050)
#define ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_BUILDGENERATOR_OFFSET UNITYSDK_OFFSET(0x2184EC80)
#define ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21845390)

namespace ZXing::Common::ReedSolomon {
namespace offsets {
struct ReedSolomonEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7003u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cachedGenerators = 0x10u;
    static constexpr ::std::size_t kField_field = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21845050u;
    static constexpr ::std::uintptr_t kRva_buildGenerator = 0x2184EC80u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21845390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReedSolomonEncoder_TypeDefinitionIndex = 7003u;
#pragma pack(push, 1)
class ReedSolomonEncoder : public ::Il2CppObject {
public:
    ::Il2CppObject* cachedGenerators; // 0x10
    ::ZXing::Common::ReedSolomon::GenericGF* field; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZXing::Common::ReedSolomon::GenericGF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21845050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZXing::Common::ReedSolomon::GenericGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Common::ReedSolomon::GenericGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_buildGenerator = ::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_buildGenerator { static constexpr ::std::uintptr_t rva = 0x2184EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildGenerator"; using Fn = Fn_buildGenerator; };
    ::ZXing::Common::ReedSolomon::GenericGFPoly* buildGenerator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_BUILDGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::ReedSolomon::GenericGFPoly* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_BUILDGENERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_encode = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21845390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::System::Void encode(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_REEDSOLOMON_REEDSOLOMONENCODER_ENCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReedSolomonEncoder) == 0x20, "ReedSolomonEncoder size mismatch");
static_assert(offsetof(ReedSolomonEncoder, cachedGenerators) == 0x10, "ReedSolomonEncoder.cachedGenerators offset mismatch");
static_assert(offsetof(ReedSolomonEncoder, field) == 0x18, "ReedSolomonEncoder.field offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common::ReedSolomon
